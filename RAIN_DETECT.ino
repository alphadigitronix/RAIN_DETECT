const int rainPin = 2;
const int ledPin = 7;
const int buzzerPin = 8;

void setup()
{
  pinMode(rainPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);

  digitalWrite(ledPin, LOW);
  digitalWrite(buzzerPin, LOW);
}

void loop()
{
  int rainState = digitalRead(rainPin);

  if (rainState == LOW)
  {
    // Rain detected
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzerPin, HIGH);

    Serial.println("RAIN DETECTED");
    Serial.println("LED ON - BUZZER ON");
  }
  else
  {
    // No rain
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);

    Serial.println("NO RAIN");
    Serial.println("LED OFF - BUZZER OFF");
  }

  delay(500);
}