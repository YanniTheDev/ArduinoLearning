int readVoltage = 0;
float realVoltage = 0.0;

void setup() {
  // put your setup code here, to run once:
  pinMode(A3, INPUT);
  pinMode(5, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVoltage = analogRead(A3);
  realVoltage = 5.0/1023.0 * readVoltage;

  analogWrite(5, readVoltage / 1023.0 * 255.0);

  Serial.println(readVoltage);
  Serial.println(realVoltage);
  delay(100);
}
