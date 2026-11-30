# Hardware Pin Connections

This document describes the hardware interfacing and pin
configuration of the Smart Trash Bin.

## 1. Arduino Uno

| Arduino Pin | Connected Component       | Function         |
| :---------: | :------------------------ | :--------------- |
| D2          | Sensor Interface          | Metal detection  |
| D9          | Servo Motor               | Servo control    |
| A4 (SDA)    | LCD SDA                   | Serial data      |
| A5 (SCL)    | LCD SCL                   | Serial clock     |
| 5V          | LCD VCC                   | Power supply     |
| GND         | Common Ground             | Ground reference |

---

## 2. Inductive Proximity Sensor

| Terminal | Connection                 |
| :------: | :------------------------- |
| VCC      | 9V battery positive        |
| GND      | Common ground              |
| Output   | Potential divider input    |

---

## 3. Potential Divider

| Parameter     | Specification          |
| :------------ | :--------------------- |
| Resistor R1   | 1 kΩ                   |
| Resistor R2   | 1 kΩ                   |
| Input         | Sensor output          |
| Output        | Arduino D2             |
| Ground        | Common ground          |

The potential divider reduces the sensor output voltage
for interfacing with Arduino Uno.

---

## 4. LM7805 Voltage Regulator

| Pin No. | Terminal | Connection          |
| :-----: | :------- | :------------------ |
| 1       | Input    | 9V battery positive |
| 2       | Ground   | Common ground       |
| 3       | Output   | Servo motor VCC     |

---

## 5. Servo Motor

| Terminal | Connection           |
| :------: | :------------------- |
| VCC      | LM7805 output (5V)   |
| GND      | Common ground        |
| Signal   | Arduino D9           |

---

## 6. I2C LCD Display

| LCD Pin | Arduino Pin |
| :-----: | :---------: |
| VCC     | 5V          |
| GND     | GND         |
| SDA     | A4          |
| SCL     | A5          |

---

## 7. Software Configuration

| Parameter           | Configuration |
| :------------------ | :------------ |
| Sensor Input Pin    | D2            |
| Sensor Input Mode   | INPUT_PULLUP  |
| Detection Logic     | Active LOW    |
| Servo Signal Pin    | D9            |
| LCD I2C Address     | 0x27          |
| LCD Dimensions      | 16 × 2        |
| Lid Closed Position | 0°            |
| Lid Open Position   | 90°           |
| Lid Opening Time    | 3 seconds     |
| Post-closing Delay  | 1 second      |

---

## 8. Required Libraries

- Servo.h
- Wire.h
- LiquidCrystal_I2C.h

---

## 9. LCD Display Configuration

| System Condition | Line 1         | Line 2         |
| :--------------- | :------------- | :------------- |
| Idle State       | NOTHING FOUND  | —              |
| Metal Detected   | METAL DETECTED | PLEASE DISPOSE |

---

## Technical Notes

- All circuit grounds must share a common reference.
- The LM7805 provides a regulated 5V supply.
- The sensor supply voltage and output polarity must be verified.
- The sensor interface voltage must be compatible with Arduino Uno.
- The program expects an active-LOW detection signal.
- The documented hardware interface requires electrical verification.
