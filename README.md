
# Smart Trash Bin

An Arduino-based automated waste disposal system featuring
inductive metal detection, contactless lid operation,
I2C LCD indication and mechanical design using Autodesk Fusion 360.

<p align="center">
  <img src="Prototype/front_view.jpeg" width="400" alt="Smart Trash Bin">
</p>

---

## Key Features

- Contactless metallic object detection
- Automatic opening and closing of the lid
- Arduino-based control system
- Real-time status indication using a 16 × 2 I2C LCD
- Custom Fusion 360 mechanical design

---

## System Block Diagram

```mermaid
flowchart LR
    A[Metallic Object] --> B[Inductive Proximity Sensor]
    B --> C[Sensor Interface]
    C --> D[Arduino Uno]
    D --> E[Servo Motor]
    D --> F[I2C LCD Display]
    E --> G[Lid Mechanism]
```

---

## Hardware Components

| Sl. No. | Component                  | Quantity |
| :-----: | :------------------------- | :------: |
|    1    | Arduino Uno                |    1     |
|    2    | Inductive Proximity Sensor |    1     |
|    3    | Servo Motor                |    1     |
|    4    | 9V Battery                 |    2     |
|    5    | 1 kΩ Resistor              |    2     |
|    6    | 16 × 2 I2C LCD Display     |    1     |
|    7    | LM7805 Voltage Regulator   |    1     |

### Hardware Documentation

- [Components List](Hardware/components_list.md)
- [Pin Connections](Hardware/pin_connections.md)

---

## Circuit Diagram

<p align="center">
  <img src="Hardware/circuit_diagram.png" width="750" alt="Circuit Diagram">
</p>

> Note: Sensor voltage levels, detection polarity and
> power supply compatibility require electrical verification.
> The schematic is not a verified wiring reference.

---

## Working Principle

1. The inductive proximity sensor detects a metallic object.
2. Arduino receives an active-LOW signal through D2.
3. The LCD displays the metal detection status.
4. The servo rotates to 90° to open the lid.
5. After three seconds, the servo returns to 0°.
6. After a one-second delay, the LCD returns to its initial status.

### LCD Status

| Condition      | Line 1         | Line 2         |
| :------------- | :------------- | :------------- |
| Idle State     | NOTHING FOUND  | —              |
| Metal Detected | METAL DETECTED | PLEASE DISPOSE |

---

## Source Code

**[View Arduino Source Code](Code/smart_trash_bin/smart_trash_bin.ino)**

### Required Libraries

- Servo
- Wire
- LiquidCrystal_I2C

### Software Setup

1. Install Arduino IDE and the Arduino AVR Boards package.
2. Install the required libraries.
3. Open `smart_trash_bin.ino`.
4. Select Arduino Uno and compile the program.
5. Upload the code after verifying the hardware.

---

## Mechanical Design

The trash bin enclosure, lid and hinge mechanism were
designed using Autodesk Fusion 360.

<p align="center">
  <img src="Fusion360/bin_3d.png" width="400" alt="Trash Bin Model">
  <img src="Fusion360/lid_%26hinges.png" width="400" alt="Lid and Hinges">
</p>

### CAD Files

| Model               | Format | File |
| :------------------ | :----: | :--- |
| Trash Bin Enclosure | STL    | [View Model](Fusion360/smart_bin.stl) |
| Servo Hinges & Lid  | STL    | [View Model](Fusion360/servo_hinges_%26_lid.stl) |

---

## Hardware Prototype

<p align="center">
  <img src="Prototype/front_view.jpeg" width="350" alt="Front View">
  <img src="Prototype/top_view.jpeg" width="350" alt="Top View">
</p>

---

## Working Demonstration

The demonstration showcases metal detection, LCD status
indication and automatic lid operation.

[Watch / Download Working Demo](Demo/working_demo.mp4?raw=true)


---

## Technologies Used

- Arduino Uno
- Arduino IDE
- Embedded C/C++
- Autodesk Fusion 360
- Sensor and Actuator Interfacing
- I2C Communication

---

## Contributors

| Sl. No. | Contributor     |
| :-----: | :-------------- |
|    1    | Arun Anil       |
|    2    | Aswathy P. S.   |
|    3    | Dinshia David   |
|    4    | Bhavya Srinivas |

---
