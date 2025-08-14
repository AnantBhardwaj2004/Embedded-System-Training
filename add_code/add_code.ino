#include <LiquidCrystal.h>
LiquidCrystal lcd(A5,A4,A3,A2,A1,A0);
const byte COLS=3;
const byte ROWS=4;
int sum;
int add1;
int add2;
int Key[ROWS][COLS]={
  {1,2,3},
  {4,5,6},
  {7,8,9},
  {10,0,11}
};
byte rowPin[ROWS]={5,4,3,2};
byte colPin[COLS]={6,7,8};
int getKeypad(){
  for(int c=0;c<COLS;c++){
    digitalWrite(colPin[c],0);
    delay(1);
    for(int r=0;r<ROWS;r++){
      if (digitalRead (rowPin[r])==0){
        while(digitalRead(rowPin[r])==0);
        return Key[r][c];
      }
    }
    delay(1);
    digitalWrite(colPin[c],1); // again we have to make it high
    delay(1);
  }
  return -1;
}


void setup() {
  lcd.begin(16,2);
  lcd.print("Addition");
  for(int i=0;i<ROWS;i++){
    pinMode(rowPin[i],INPUT_PULLUP);
  }
  for(int j=0;j<COLS;j++){
    pinMode(colPin[j],OUTPUT);
    digitalWrite(colPin[j],1);
  }
  delay(200);
  lcd.clear();
}
String in1;
String in2;

void loop() {
  
  int a=getKeypad();
  int b=getKeypad();

  if(a!=-1&&b!=-1){
   
    lcd.print(a);
    lcd.print(b);
    in1 = a+b+in1;
    add1=a+add1*1s0;
  
  
  
    if(in1.length()==2){
      lcd.print("+");
      delay(1000);
      in1="";
      sum = sum+add1;
      add1=0;
      lcd.clear();
      }
} 
   
  for(int l=0;l<2;l++){  
    int b=getKeypad();
    if(b!=-1){
      
    lcd.print(b);
    delay(500);
    lcd.clear();
    in2+=b;
    add2=b+add2*10;
    
    if(in2.length()==2){
      sum=sum+add2;
      lcd.print(sum);
      delay(1000);
      in2="";
      add2=0;
     
      lcd.clear();
      }
    }
  
  }
    
  
        
    
  }
