# Arduino-Bluetooth-Joystick-Transmitter

Arduino project to control a Bluetooth-enabled robot car using a joystick. Sends commands and speed values to a slave robot via HC-05 Bluetooth module.

---

## 📦 Features

- Joystick-controlled movement: forward, backward, left, right.
- Button for BOOST mode (maximum speed).
- Sends both direction and speed values over Bluetooth.
- Prevents repeated sending of the same command for efficiency.

---

## 🔧 Hardware Requirements

- Arduino Uno (or compatible board)
- HC-05 Bluetooth module (Master mode)
- Joystick module with X/Y axes and button
- Jumper wires
- USB cable to connect Arduino to PC

---

## 📌 Wiring

**Joystick Module**
| Pin       | Arduino |
|-----------|---------|
| VRX       | A0      |
| VRY       | A1      |
| SW        | D2      |
| VCC       | 5V      |
| GND       | GND     |

**Bluetooth Module (HC-05)**
| Pin       | Arduino |
|-----------|---------|
| RX        | 3 (TX SoftwareSerial) |
| TX        | 2 (RX SoftwareSerial) |
| VCC       | 5V      |
| GND       | GND     |

---

## 📝 Installation

1. Connect the joystick and HC-05 as per the wiring table.
2. Open Arduino IDE and upload `Bluetooth_Joystick_Master.ino`.
3. Open Serial Monitor to see sent commands (optional).

---

## 🚀 Usage

1. Pair the HC-05 with the slave robot module.
2. Move the joystick to control robot direction.
3. Press the joystick button for BOOST mode.
4. Observe command and speed data sent to the robot over Bluetooth.

---

## 💡 Extending the Project

- Combine with motor control code on the slave robot for full remote operation.
- Add multiple joysticks for controlling different robots simultaneously.
- Integrate sensors for obstacle avoidance while using joystick control.

---

## ⚡ License

This project is licensed under the MIT License – see the [LICENSE](LICENSE) file for details.
