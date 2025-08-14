#include <LiquidCrystal.h>
LiquidCrystal lcd(7,6,5,4,3,2);
byte man[8]={
  0b00000,
  0b00100,
  0b10001,
  0b01110,
  0b00100,
  0b00100,
  0b01010,
  0b00000
};

void setup() {
  lcd.begin(16,2);
  lcd.createChar(0, man);
}

void loop() {
  lcd.setCursor(0,0);
  lcd.write(byte(0));


}
