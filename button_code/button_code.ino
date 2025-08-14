int led=7;
int button=2; 
int count=0;

void setup() {
  pinMode(led,OUTPUT);
  pinMode(2,INPUT_PULLUP);
}

void loop() {
  if(digitalRead(button) == 0){
    //digitalWrite(led,1);
    while(digitalRead(button)==0);
    count=1-count; //toggle changes value 0 or 1
  }
  digitalWrite(7,count);
 // else {
   // digitalWrite(led,0);
  //}


}
