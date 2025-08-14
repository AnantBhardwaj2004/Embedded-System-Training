unsigned long t1;
void setup() {
  Serial.begin(9600);
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
}

void loop() {
  Serial.print("Time:");
  t1 = millis();
  Serial.println(t1);
  if(t1>3000){
    digitalWrite(2,1);
  }
  if(t1>6000){
    digitalWrite(3,1);
  }
  if(t1>9000){
    digitalWrite(4,1);
  }
  delay(1000);

}
