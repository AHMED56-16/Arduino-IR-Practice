#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int irPin = 13; 

void setup() {
  pinMode(irPin, INPUT);
  
  lcd.begin();         
  lcd.backlight();    
  
  lcd.setCursor(0, 0);
  lcd.print("System Ready...");
  delay(2000);
  lcd.clear();
}

void loop() {
  int sensorValue = digitalRead(irPin);

  lcd.setCursor(0, 0);
  lcd.print("EID MUBARAK!");

  lcd.setCursor(0, 1);
  
  if (sensorValue == HIGH) {
    lcd.print(">> My NIGGA <<     "); 
  } else {
    lcd.print(">> MY LOVE <<     ");
  }

  delay(200); 
}