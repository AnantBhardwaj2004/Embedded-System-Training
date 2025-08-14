#include <LiquidCrystal.h>
LiquidCrystal lcd(A5,A4,A3,A2,A1,A0);
const byte COLS= 3;
const byte ROWS=4;
int keys[ROWS][COLS]={
  {1,2,3},
  {4,5,6},
  {7,8,9},
  {10,0,11}
};

byte rowPins[ROWS]={5,4,3,2};
byte colPins[COLS]={6,7,8};
int getKeypad(){
  for(int c=0;c<COLS;c++){
    digitalWrite(colPins[c],0);
    delay(1);
    for(int r=0;r<ROWS;r++){
      if(digitalRead(rowPins[r])==0){
        while(digitalRead(rowPins[r])==0);
        return keys[r][c];
       
      }
    }
    delay(1);
    digitalWrite(colPins[c],1);
    delay(1);
  }
  return -1;
}

void setup() {
  lcd.begin(16,2);
  lcd.print("Enter passcode:");
  for(int i=0;i<ROWS;i++){
    pinMode(rowPins[i],INPUT_PULLUP);
  }
  for(int j=0;j<COLS;j++){
    pinMode(colPins[j],OUTPUT);
    digitalWrite(colPins[j],1);
  }
  delay(2000);
  lcd.clear();
}
String in;
String Pass="1234";

void loop() {
  int a = getKeypad();
  if (a!=-1){
    lcd.print(a);
    in += a;
    if(in.length()==4){
      if(in == Pass){
      lcd.print("OK");
      in = "";
      delay(2000);
      lcd.clear();
      }
      else{
        lcd.print("NOT OK");
        in = "";
        delay(2000);
        lcd.clear();
      }
    
  }
  }

}
