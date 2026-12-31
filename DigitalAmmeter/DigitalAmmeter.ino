/*
 * Digital Ammeter - DC current measurement with a 0.1 ohm shunt
 * Board: Arduino Nano | ADC: ADS1115 (0x48) | Display: 16x2 I2C LCD (0x27)
 * Wiring: SDA -> A4, SCL -> A5, shunt across ADS1115 A0 and A1
 */
#include <Wire.h>
#include <Adafruit_ADS1X15.h>
#include <LiquidCrystal_I2C.h>

Adafruit_ADS1115 ads;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  ads.setGain(GAIN_EIGHT);   // +/- 0.512 V range
  ads.begin();
  lcd.setCursor(0, 0);
  lcd.print("Digital Ammeter");
}

void loop() {
  // Differential voltage across the shunt
  int16_t results = ads.readADC_Differential_0_1();

  // GAIN_EIGHT: 1 count = 0.015625 mV
  float voltage = results * 0.015625;   // mV
  float current = voltage / 100.0;      // A (0.1 ohm -> 100 mV per A)

  lcd.setCursor(0, 1);
  if (current < 1.0) {
    lcd.print(current * 1000, 1);
    lcd.print(" mA ");
  } else {
    lcd.print(current, 3);
    lcd.print(" A ");
  }
  delay(500);
}
