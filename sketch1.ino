
const int ldrPin = A0;
const int ledPin = 9;

const int threshold = 500;

unsigned long previousSensorTime = 0;
unsigned long previousPrintTime = 0;

const unsigned long sensorInterval = 100;
const unsigned long printInterval = 1000;

int lightValue = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  unsigned long currentTime = millis();

  // Read LDR every 100 ms
  if (currentTime - previousSensorTime >= sensorInterval) {
    previousSensorTime = currentTime;

    lightValue = analogRead(ldrPin);

    if (lightValue > threshold) {
      digitalWrite(ledPin, HIGH);
    } else {
      digitalWrite(ledPin, LOW);
    }
  }

  // Print value every 1000 ms
  if (currentTime - previousPrintTime >= printInterval) {
    previousPrintTime = currentTime;

    Serial.print("LDR Value: ");
    Serial.println(lightValue);
  }
}
