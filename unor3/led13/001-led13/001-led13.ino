int PIN=8;
int retraso=100;

void setup() {
  pinMode(PIN,OUTPUT);
}

void loop() {
  digitalWrite(PIN,HIGH);
  delay(retraso);
  digitalWrite(PIN,LOW);
  delay(retraso);
}