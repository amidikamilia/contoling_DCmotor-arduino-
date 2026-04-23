 
const int enPin = 9;    // PWM -> L293D Pin1 (EN1,2)
const int in1Pin = 7;   // L293D Pin2
const int in2Pin = 8;   // L293D Pin7
const int potPin = A0;  // speed + direction control

const int deadZone = 20; // dead zone around center (0..1023)

void setup() {
  pinMode(enPin, OUTPUT);
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);
  pinMode(potPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  int val = analogRead(potPin); // 0..1023
  int center = 512;
  int pwmVal = 0;
 Serial
  if (abs(val - center) <= deadZone) {
    // stop
    digitalWrite(in1Pin, LOW);
    digitalWrite(in2Pin, LOW);
    analogWrite(enPin, 0);
    pwmVal = 0;
  } else if (val > center + deadZone) {
    // forward
    digitalWrite(in1Pin, HIGH);
    digitalWrite(in2Pin, LOW);
    // map val from center+deadZone..1023 -> 0..255
    pwmVal = map(val, center + deadZone, 1023, 0, 255);
    analogWrite(enPin, pwmVal);
  } else {
    // reverse
    digitalWrite(in1Pin, LOW);
    digitalWrite(in2Pin, HIGH);
    // map val from 0..center-deadZone -> 255..0 (so higher pot -> slower in reverse)
    pwmVal = map(val, 0, center - deadZone, 255, 0);
    // or simpler: pwmVal = map(val, 0, center - deadZone, 0, 255);
    pwmVal = map(val, 0, center - deadZone, 255, 0);
    pwmVal = abs(pwmVal); //  positive 0..255
    analogWrite(enPin, pwmVal);
  }
 
  Serial.print("Pot: "); Serial.print(val);
  Serial.print("  PWM: "); Serial.println(pwmVal);
  delay(1000);
}
