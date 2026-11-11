#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
const int trig = 8;
const int echo = 9;


void setup() {

  pinMode(trig , OUTPUT);
  pinMode(echo, INPUT);

  Serial.begin(9600);

  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Distance:");
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  long time1 = pulseIn(echo , HIGH, 35000);

  float distance = time1 * 0.0343 / 2;
  
  lcd.setCursor(0, 1);
  lcd.print(distance);
  lcd.print(" cm      ");
  delay(60);
}
