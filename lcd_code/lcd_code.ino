#include <LiquidCrystal.h>
//            lcd(rs,en,d4,d5,d6,d7)
LiquidCrystal lcd(7,6,5,4,3,2);
int i;

void setup() {
  lcd.begin(16,2);
  

}

void loop() {
  for(i=0;i<=10;i++){
  lcd.setCursor(i,0);
  lcd.print(" Anant");
//  lcd.scrollDisplayRight();
   // lcd.setCursor(0,1);
   // lcd.print(i);
    delay(100);
  }
  for(int j=10;j>=0;j--){
    //lcd.scrollDisplayLeft();
    lcd.setCursor(j,0);
    lcd.print("Anant ");
    delay(100);
  }
    
  
  //lcd.clear();
  

}
