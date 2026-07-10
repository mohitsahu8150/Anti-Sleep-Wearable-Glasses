CPP Code: -
const int blink Pin= AO;
const int motorPin1 = 2;
const int motorPin2 = 3;
int blink Threshold
= 500;
bool motorRunning = false;
void setup() {
}
pinMode(blinkPin, INPUT);
pinMode(motor Pin1, OUTPUT);
pinMode(motor Pin2, OUTPUT);
void loop() {
int blinkValue = analogRead(blinkPin);
if (blinkValue > blinkThreshold) {
motor Running = !motor Running;
if (motorRunning) {
digitalWrite(motor Pin1, HIGH);
digitalWrite(motor Pin2, LOW);
} else {
digitalWrite(motor Pin1, LOW);
digitalWrite(motor Pin2, LOW);
}
delay(200);
}
delay(50);
}
