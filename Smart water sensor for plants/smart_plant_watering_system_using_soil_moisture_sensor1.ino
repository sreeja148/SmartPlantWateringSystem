// Smart Plant Watering System using Soil Moisture Sensor

int sensorPin = A0;      // Soil moisture sensor connected to A0
int redLED = 8;          // Dry indicator
int greenLED = 9;        // Moist indicator
int motor = 10;          // DC motor (water pump)
int sensorValue = 0;     // Variable to store sensor value

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(motor, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(sensorPin); // Read analog input
  Serial.print("Soil Moisture Level: ");
  Serial.println(sensorValue);

  if (sensorValue < 400) {  // Dry soil
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
    digitalWrite(motor, HIGH); // Motor ON
    Serial.println("Soil is DRY - Pump ON");
  }
  else if (sensorValue >= 400 && sensorValue < 800) { // Normal
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    digitalWrite(motor, LOW); // Motor OFF
    Serial.println("Soil is NORMAL");
  }
  else {  // Wet soil
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    digitalWrite(motor, LOW);
    Serial.println("Soil is WET - Pump OFF");
  }

  delay(1000);  // Wait for a second
}
