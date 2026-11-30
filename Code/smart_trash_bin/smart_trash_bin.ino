#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

Servo myServo;

LiquidCrystal_I2C lcd(0x27, 16, 2);

int metalSensor = 2;
int servoPin = 9;

void setup()
{
  pinMode(metalSensor, INPUT_PULLUP);

  myServo.attach(servoPin);
  myServo.write(0);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("NOTHING FOUND");
}

void loop()
{
  int sensorValue = digitalRead(metalSensor);

  if (sensorValue == LOW)
  {
    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("METAL DETECTED");

    lcd.setCursor(0, 1);
    lcd.print("PLEASE DISPOSE");

    myServo.write(90);

    delay(3000);

    myServo.write(0);

    delay(1000);

    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("NOTHING FOUND");
  }
}
