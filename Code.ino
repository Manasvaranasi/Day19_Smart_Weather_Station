#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// OLED Settings
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  -1
);

// DS18B20
#define ONE_WIRE_BUS 13

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

// Buzzer
#define BUZZER 18

float temperatureC;

void setup() {

  Serial.begin(115200);

  pinMode(BUZZER, OUTPUT);

  sensors.begin();

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C))
  {
    Serial.println("OLED Failed");
    while(true);
  }

  display.clearDisplay();

  display.setTextSize(2);
  display.setTextColor(WHITE);

  display.setCursor(5,15);
  display.println("WEATHER");

  display.setCursor(15,40);
  display.println("STATION");

  display.display();

  delay(3000);
}

void loop() {

  sensors.requestTemperatures();

  temperatureC = sensors.getTempCByIndex(0);

  display.clearDisplay();

  display.setTextSize(1);

  display.setCursor(0,0);
  display.println("SMART WEATHER");

  display.drawLine(0,10,128,10,WHITE);

  display.setCursor(0,20);
  display.print("Temp: ");
  display.print(temperatureC);
  display.println(" C");

  // Normal Condition
  if(temperatureC < 35)
  {
    display.setCursor(0,40);
    display.println("Status: NORMAL");

    noTone(BUZZER);
  }

  // Hot Alert
  else
  {
    display.setCursor(0,40);
    display.println("HOT ALERT!");

    tone(BUZZER, 1000);

    delay(300);

    noTone(BUZZER);

    delay(300);
  }

  display.display();

  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" C");

  delay(1000);
}