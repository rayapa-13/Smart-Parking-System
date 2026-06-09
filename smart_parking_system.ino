#include <Servo.h>
#include <LiquidCrystal.h>

Servo gate;

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int trigPin = 9;
int echoPin = 10;

long duration;
int distance;

void setup() {
  gate.attach(6);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  lcd.begin(16, 2);

  gate.write(0);

  lcd.print("Parking Ready");
}

void loop() {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  lcd.setCursor(0, 1);
  lcd.print("Dist:");
  lcd.print(distance);
  lcd.print("cm   ");

  if (distance < 10) {

    lcd.clear();
    lcd.print("Welcome");

    gate.write(90);

    delay(3000);

    gate.write(0);

    lcd.clear();
    lcd.print("Parking Ready");
  }

  delay(200);
}
