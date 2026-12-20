/*
 * ESP32 Mini AI Desktop Companion Robot — Expressive OLED Eyes + Touch Petting
 * Open-Source Starter Firmware by Avesh Technologies (https://aveshtech.in)
 * Product Kit: https://aveshtech.in/products/mini-ai-desktop-companion-robot
 */

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define TOUCH_PIN  14
#define BUZZER_PIN 25

Adafruit_SSD1306 oled(128, 64, &Wire, -1);

unsigned long lastBlinkMs = 0;
unsigned long lastLookMs  = 0;
int eyeOffsetX = 0;

void chirpHappy() {
  tone(BUZZER_PIN, 1100, 60); delay(70);
  tone(BUZZER_PIN, 1500, 70); delay(80);
  tone(BUZZER_PIN, 1900, 90); delay(100);
  noTone(BUZZER_PIN);
}

void drawNeutralEyes(int offsetX, int eyeH) {
  oled.clearDisplay();
  int y = 32 - (eyeH / 2);
  oled.fillRoundRect(26 + offsetX, y, 28, eyeH, 8, SSD1306_WHITE);
  oled.fillRoundRect(74 + offsetX, y, 28, eyeH, 8, SSD1306_WHITE);
  oled.display();
}

void drawHappyEyes() {
  oled.clearDisplay();
  // Cute happy upturned arcs
  oled.fillCircle(40, 36, 15, SSD1306_WHITE);
  oled.fillCircle(40, 42, 15, SSD1306_BLACK);
  oled.fillCircle(88, 36, 15, SSD1306_WHITE);
  oled.fillCircle(88, 42, 15, SSD1306_BLACK);
  oled.display();
}

void setup() {
  Serial.begin(115200);
  pinMode(TOUCH_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  Wire.begin(21, 22);
  oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  drawNeutralEyes(0, 32);
  chirpHappy();
}

void loop() {
  if (digitalRead(TOUCH_PIN) == HIGH) {
    drawHappyEyes();
    chirpHappy();
    delay(1200);
    drawNeutralEyes(0, 32);
  }

  // Random natural blink every ~3.5 seconds
  if (millis() - lastBlinkMs > 3500) {
    lastBlinkMs = millis();
    drawNeutralEyes(eyeOffsetX, 4);
    delay(110);
    drawNeutralEyes(eyeOffsetX, 32);
  }

  // Subtle curious left/right glance every ~5 seconds
  if (millis() - lastLookMs > 5000) {
    lastLookMs = millis();
    int positions[3] = {-8, 0, 8};
    eyeOffsetX = positions[random(0, 3)];
    drawNeutralEyes(eyeOffsetX, 32);
  }
}
