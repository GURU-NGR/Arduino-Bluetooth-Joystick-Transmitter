#include <SoftwareSerial.h>

// Joystick pins
#define VRX_PIN A0  // X-axis
#define VRY_PIN A1  // Y-axis
#define SW_PIN  2   // Button switch

// SoftwareSerial for Bluetooth communication
SoftwareSerial BTSerial(2, 3); // RX, TX for HC-05

void setup() {
  Serial.begin(9600);       // Start Serial Monitor
  BTSerial.begin(9600);     // Start Bluetooth communication

  pinMode(SW_PIN, INPUT_PULLUP); // Enable internal pull-up for button
  Serial.println("Master HC-05 Ready!");
}

void loop() {
  // Read joystick analog values
  int xValue = analogRead(VRX_PIN);
  int yValue = analogRead(VRY_PIN);
  int buttonState = digitalRead(SW_PIN);

  String command = ""; 
  int speed = 0;

  // Map Y-axis for forward/backward movement
  if (yValue < 400) { // Forward
    command = "FORWARD";
    speed = map(512 - yValue, 0, 512, 0, 255);
  } 
  else if (yValue > 600) { // Backward
    command = "BACKWARD";
    speed = map(yValue - 512, 0, 512, 0, 255);
  } 
  else if (xValue < 400) { // Left
    command = "LEFT";
    speed = map(512 - xValue, 0, 512, 100, 255); // Minimum speed = 100
  } 
  else if (xValue > 600) { // Right
    command = "RIGHT";
    speed = map(xValue - 512, 0, 512, 100, 255); // Minimum speed = 100
  } 
  else {
    command = "STOP";
    speed = 0;
  }

  // Boost mode when joystick button is pressed
  if (buttonState == LOW) {
    speed = 255;  // Maximum speed
    command = "BOOST";
  }

  // Send command only if changed
  static String lastCommand = "";
  String message = command + "," + String(speed);
  if (message != lastCommand) {
    BTSerial.println(message);       // Send to robot
    Serial.println("Sent: " + message); // Log to Serial Monitor
    lastCommand = message;
  }

  delay(100); // Small delay to prevent flooding
}
