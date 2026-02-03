void setup() {
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);
}

void loop() {
  for (int i=0; i<3; i++)
  {
    digitalWrite(6,HIGH);
    digitalWrite(7,LOW);
    delay(100);
  }
  for(int i=0; i<3; i++)
  {
    digitalWrite(7,HIGH);
    digitalWrite(6,LOW);
    delay(100);
    digitalWrite(7,LOW);
  }
}
