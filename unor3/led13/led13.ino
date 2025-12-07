int PIN=13;
int retraso=500;

void setup() {
  pinMode(PIN,OUTPUT);
}

void loop() {
  digitalWrite(PIN,HIGH);
  delay(retraso);
  digitalWrite(PIN,LOW);
  delay(retraso);
}