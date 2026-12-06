const int emgPin = A0;
const int magnetPin = 9;

int baseline = 200;   // Your resting EMG value
int maxRange = 700;   // Adjust to your readings

void setup() {
  pinMode(magnetPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int emg = analogRead(emgPin);

  emg = emg - baseline;
  if (emg < 0) emg = 0;

  int pwm = map(emg, 0, maxRange, 0, 255);
  pwm = constrain(pwm, 0, 255);

  analogWrite(magnetPin, pwm);

  Serial.print("EMG: ");
  Serial.print(emg);
  Serial.print(" | Magnet strength: ");
  Serial.println(pwm);

  delay(20);
}
