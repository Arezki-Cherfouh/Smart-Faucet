# Touchless Automatic Faucet

An ultrasonic sensor-based automatic faucet that detects hands and activates a servo to simulate water flow. Includes both Arduino and ESP32 versions.

## Features

- **Hand Detection**: HC-SR04 ultrasonic sensor detects objects within 10cm
- **Servo Activation**: Rotates to 90° (water on) when hands detected
- **Auto Shut-off**: Returns to 0° (water off) when hands removed
- **Serial Monitoring**: Displays real-time distance readings
- **Dual Platform**: Code for both Arduino and ESP32

## Hardware Required

- Arduino **OR** ESP32 development board
- HC-SR04 Ultrasonic Sensor
- Micro Servo (SG90 or similar)
- Jumper wires
- 5V power supply

## Wiring Diagrams

### Arduino Version

```
HC-SR04:
  VCC  → 5V
  GND  → GND
  Trig → Pin 9
  Echo → Pin 8

Servo:
  Signal → Pin 6
  VCC    → 5V
  GND    → GND
```

### ESP32 Version

```
HC-SR04:
  VCC  → 5V
  GND  → GND
  Trig → Pin 5
  Echo → Pin 18

Servo:
  Signal → Pin 13
  VCC    → 5V
  GND    → GND
```

## How It Works

1. **Distance Measurement**: Ultrasonic sensor sends pulse, measures echo time
2. **Calculation**: `duration × 0.034 / 2` = distance in cm
3. **Decision**:
   - Distance < 10cm → Hands detected → Servo to 90°
   - Distance ≥ 10cm → No hands → Servo to 0°
4. **Repeat every 200ms**

## Installation

### Arduino

1. Use built-in Servo library
2. Upload `arduino_faucet.ino`
3. Open Serial Monitor (9600 baud)

### ESP32

1. Install `ESP32Servo` library
2. Upload `esp32_faucet.ino`
3. Open Serial Monitor (115200 baud)

## Calibration

### Adjust Detection Distance

```cpp
if (distance > 0 && distance < 10)  // Change 10 to desired cm
```

### Modify Servo Angles

```cpp
myServo.write(90);  // "Water on" position
myServo.write(0);   // "Water off" position
```

### Change Read Rate

```cpp
delay(200);  // Milliseconds between readings
```

## Troubleshooting

| Issue                 | Solution                             |
| --------------------- | ------------------------------------ |
| No detection          | Check sensor wiring; verify 5V power |
| False triggers        | Increase threshold distance          |
| Servo jitter          | Add capacitor across servo power     |
| ESP32 compile error   | Install ESP32Servo library           |
| Inconsistent readings | Ensure stable mounting               |

## Applications

- Touchless bathroom faucets
- Automatic soap dispensers
- Hand dryer triggers
- Water conservation systems
- Hygiene promotion projects

## License

MIT

```

```
