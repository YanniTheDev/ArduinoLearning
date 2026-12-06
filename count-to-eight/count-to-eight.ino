 void setup() {
  // put your setup code here, to run once:
  pinMode(5, OUTPUT);
  pinMode(2, OUTPUT);
  pinMode(8, OUTPUT);

  analogWrite(5, 60);
  digitalWrite(2, LOW);
  digitalWrite(8, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  // Count from 0 to 7 in binary using LEDs representing bits

  // analogWrite can control brightness levels of LEDs. See Notion notes for more info.
  analogWrite(5, 10);
  digitalWrite(2, LOW);
  digitalWrite(8, LOW);

  delay(1000);

  digitalWrite(5, HIGH);
  digitalWrite(2, LOW);
  digitalWrite(8, LOW);

  delay(1000);

  analogWrite(5, 10);
  digitalWrite(2, HIGH);
  digitalWrite(8, LOW);

  delay(1000);

  digitalWrite(5, HIGH);
  digitalWrite(2, HIGH);
  digitalWrite(8, LOW);

  delay(1000);

  analogWrite(5, 10);
  digitalWrite(2, LOW);
  digitalWrite(8, HIGH);

  delay(1000);

  digitalWrite(5, HIGH);
  digitalWrite(2, LOW);
  digitalWrite(8, HIGH);

  delay(1000);

  analogWrite(5, 5);
  digitalWrite(2, HIGH);
  digitalWrite(8, HIGH);

  delay(1000);

  digitalWrite(5, 200);
  digitalWrite(2, HIGH);
  digitalWrite(8, HIGH);

  delay(1000);
}
