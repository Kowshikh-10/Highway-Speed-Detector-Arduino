#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <NewPing.h>

#define TRIGGER_PIN1 2  // Trigger pin of the first ultrasonic sensor
#define ECHO_PIN1 3  // Echo pin of the first ultrasonic sensor
#define TRIGGER_PIN2 4 // Trigger pin of the second ultrasonic sensor
#define ECHO_PIN2 5  // Echo pin of the second ultrasonic sensor
#define MAX_DISTANCE 22 // Maximum distance (in centimeters) to ping.

LiquidCrystal_I2C lcd(0x27, 16, 2); // Address 0x27 for a 16 chars and 2 line display

NewPing sonar1(TRIGGER_PIN1, ECHO_PIN1, MAX_DISTANCE);
NewPing sonar2(TRIGGER_PIN2, ECHO_PIN2, MAX_DISTANCE);

const float distanceBetweenSensors = 0.3; // Distance between sensors in meters

unsigned long startTime;
unsigned long endTime;

void setup() {
  lcd.init();
  lcd.backlight();
  Serial.begin(9600);

  // Display welcome message
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("SPEED DETECTOR");
  lcd.setCursor(0, 1);
  lcd.print("V 3.6   TEAM 34");
  delay(3000); // Show message for 3 seconds
  lcd.clear();
}

void loop() {
  unsigned int distance1 = sonar1.ping_cm();
  unsigned int distance2 = sonar2.ping_cm();

  // Check if the first sensor detects an object within range
  if (distance1 > 0 && distance1 < MAX_DISTANCE) {
    startTime = millis();

    // Wait until the second sensor detects an object within range
    while (distance2 == 0 || distance2 >= MAX_DISTANCE) {
      distance2 = sonar2.ping_cm();
      delay(10); // Add a short delay to prevent excessive CPU usage
    }
    endTime = millis();

    unsigned long timeInterval = endTime - startTime; // time in milliseconds
    float timeIntervalInSeconds = timeInterval / 1000.0; // convert to seconds

    // Calculate speed (in m/s)
    float speed = distanceBetweenSensors * 3.6 / timeIntervalInSeconds;

    // Print to the LCD
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Speed:");
    lcd.setCursor(0, 1);
    lcd.print(speed, 2);
    lcd.print(" km/h");

    // Print to the Serial Monitor
    Serial.print("Speed: ");
    Serial.print(speed, 2);
    Serial.println(" km/h");

    // Delay to allow the display to be readable
    delay(2000); // Wait 2 seconds before the next measurement
  }
  else {
    // Display an error message if the first sensor doesn't detect anything
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("No object detected");
    delay(1000); // Delay for a moment before checking again
  }
}