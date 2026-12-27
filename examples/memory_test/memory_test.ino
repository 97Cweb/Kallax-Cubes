#include <Adafruit_NeoPixel.h>

#define LED_PIN_1 0
#define LED_PIN_2 1
#define LED_PIN_3 2
#define LED_PIN_4 3
#define LED_PIN_5 4
#define LED_PIN_6 15
#define LED_PIN_7 14

#define LEDS_PER_CM  0.60 //cm
#define LENGTH_BIG_ROW  182 //cm
#define LENGTH_SHORT_ROW  147 //cm

int LEDS_PER_BIG_STRIP   = floor(LENGTH_BIG_ROW*LEDS_PER_CM);
int LEDS_PER_SHORT_STRIP = floor(LENGTH_SHORT_ROW*LEDS_PER_CM);

Adafruit_NeoPixel strip_1 = Adafruit_NeoPixel(LEDS_PER_BIG_STRIP, LED_PIN_1, NEO_RGBW);
Adafruit_NeoPixel strip_2 = Adafruit_NeoPixel(LEDS_PER_BIG_STRIP, LED_PIN_2, NEO_RGBW);
Adafruit_NeoPixel strip_3 = Adafruit_NeoPixel(LEDS_PER_BIG_STRIP, LED_PIN_3, NEO_RGBW);
Adafruit_NeoPixel strip_4 = Adafruit_NeoPixel(LEDS_PER_BIG_STRIP, LED_PIN_4, NEO_RGBW);

Adafruit_NeoPixel strip_5 = Adafruit_NeoPixel(LEDS_PER_SHORT_STRIP, LED_PIN_5, NEO_RGBW);
Adafruit_NeoPixel strip_6 = Adafruit_NeoPixel(LEDS_PER_SHORT_STRIP, LED_PIN_6, NEO_RGBW);
Adafruit_NeoPixel strip_7 = Adafruit_NeoPixel(LEDS_PER_SHORT_STRIP, LED_PIN_7, NEO_RGBW);

void setup(){
  Serial.begin(115200);

  strip_1.show();
  strip_2.show();
  strip_3.show();
  strip_4.show();
  
  strip_5.show();
  strip_6.show();
  strip_7.show();

  Serial.println(LEDS_PER_BIG_STRIP);
  Serial.println(LEDS_PER_SHORT_STRIP);
}

void loop(){
  Serial.println(LEDS_PER_BIG_STRIP);
  Serial.println(LEDS_PER_SHORT_STRIP);
  delay(500);
}

