# Digital Ammeter

A battery-powered DC ammeter built with an Arduino Nano, an ADS1115 16-bit ADC, a 0.1 Ω shunt and a 16×2 I2C LCD. Course project for CSE122 (Electrical Circuits Lab), Daffodil International University.

![Front view](images/front-view.jpg)

## How it works
The current flows through the shunt. The ADS1115 reads the voltage across it, and the Nano applies `I = V / R`. The target range is 1 mA to 5 A.

## Components
| Part | Qty |
|---|---|
| Arduino Nano | 1 |
| ADS1115 module | 1 |
| 0.1 Ω shunt resistor (5 W or higher) | 1 |
| 16×2 I2C LCD | 1 |
| 9 V battery and snap connector | 1 |
| Toggle switch | 1 |
| Binding posts (red, black) | 2 |

## Wiring
![Circuit diagram](images/circuit-diagram.png)

| From | To |
|---|---|
| Battery + (through switch) | Nano VIN |
| Battery − | Nano GND |
| LCD and ADS1115 VCC/VDD, GND | Nano 5V, GND |
| LCD and ADS1115 SDA / SCL | Nano A4 / A5 |
| ADS1115 A0 / A1 | Red side / black side of shunt |

## Upload
1. Install the Arduino IDE.
2. In Library Manager, install **Adafruit ADS1X15** and **LiquidCrystal I2C**.
3. Open `DigitalAmmeter/DigitalAmmeter.ino`.
4. Select **Arduino Nano** and the port, then upload.

If the LCD stays blank, try address `0x3F` and adjust the contrast screw.

## Accuracy and safety
- Accuracy has not been verified against a reference meter. Small currents near 1 mA are only a few ADC counts.
- Low-voltage DC only. **Never connect it to mains.** There is no fuse.
- Connect in series with the load, never directly across a source.

## Team
Md. Ashraful Islam Sazal, Maimuna Siddiki, Nusrat Jahan, Sheikh Nurjahan Siddique Mollika

Supervisor: MD. Rasedul Islam, Assistant Professor
