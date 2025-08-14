
void setup() {
  pinMode(3,OUTPUT);

}

void loop() {
  tone(3,31,500); //lowest - 32,highest - 4973
  delay(1000);
  noTone();

}
