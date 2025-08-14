int motor = 2;
void setup() {
  pinMode(motor,OUTPUT);

}

void loop() {
  digitalWrite(motor,1);
  delay(1000);
  digitalWrite(motor,0);
  delay(1000);

}
