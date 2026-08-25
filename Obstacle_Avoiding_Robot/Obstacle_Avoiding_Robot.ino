#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Eye settings
int eyeWidth = 30;
int eyeHeight = 20;
int eyeGap = 10;

bool blinkState = false;
unsigned long lastBlink = 0;

void setup() {
  Wire.begin(21, 22);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true);
  }

  display.clearDisplay();
}

void loop() {
  display.clearDisplay();

  int leftX = (SCREEN_WIDTH / 2) - eyeWidth - (eyeGap / 2);
  int rightX = (SCREEN_WIDTH / 2) + (eyeGap / 2);
  int y = (SCREEN_HEIGHT / 2) - (eyeHeight / 2);

  // 👁️ Blink logic
  if (millis() - lastBlink > 3000) {
    blinkState = true;
    lastBlink = millis();
  }

  if (blinkState) {
    // Closed eyes
    display.fillRect(leftX, y + eyeHeight/2, eyeWidth, 3, WHITE);
    display.fillRect(rightX, y + eyeHeight/2, eyeWidth, 3, WHITE);

    if (millis() - lastBlink > 200) {
      blinkState = false;
    }
  } else {
    // Open eyes
    display.fillRoundRect(leftX, y, eyeWidth, eyeHeight, 8, WHITE);
    display.fillRoundRect(rightX, y, eyeWidth, eyeHeight, 8, WHITE);

    // Pupils
    display.fillCircle(leftX + eyeWidth/2, y + eyeHeight/2, 5, BLACK);
    display.fillCircle(rightX + eyeWidth/2, y + eyeHeight/2, 5, BLACK);
  }

  display.display();
  delay(50);
}