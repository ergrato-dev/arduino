int PIN=8;

void setup() {
  // put your setup code here, to run once:
  pinMode(PIN, OUTPUT);
}

void loop() {
  // S.O.S.
  // S.
  for (int i = 1; i < 4; i++) {
    digitalWrite(PIN, HIGH);
    delay(100);
    digitalWrite(PIN, LOW);
    delay(100);
  }

  // O.
  for (int i = 1; i < 4; i++) {
    digitalWrite(PIN, HIGH);
    delay(200);
    digitalWrite(PIN, LOW);
    delay(200);
  }

  // S.
  for (int i = 1; i < 4; i++) {
    digitalWrite(PIN, HIGH);
    delay(100);
    digitalWrite(PIN, LOW);
    delay(100);
  }
  delay(1000);
}
