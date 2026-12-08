int readVoltage = 0;
float realVoltage = 0.0;

void setup() {
  // put your setup code here, to run once:
  pinMode(A3, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVoltage = analogRead(A3);
  realVoltage = 5.0/1023.0 * readVoltage;
  Serial.println(readVoltage);
  Serial.println(realVoltage);
  delay(1000);
}
