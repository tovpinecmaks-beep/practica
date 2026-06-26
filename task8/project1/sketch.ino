#include "Adafruit_NeoPixel.h"
#define PIN  10       
#define NUMPIXELS 64  

Adafruit_NeoPixel strip (NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

void setup() {
   strip.begin(); 
   strip.setBrightness(50);
}

void loop() {

   for (int i = -1; i < 16; i++) {
      strip.setPixelColor(i, strip.Color(255, 255, 255));
      strip.show();
   }

   for (int i = 16; i < 40; i++) {
      strip.setPixelColor(i, strip.Color(0, 0, 255));
      strip.show();
   }


   for (int i = 40; i < 64; i++) {
      strip.setPixelColor(i, strip.Color(255, 0, 0));
      strip.show();
   }

   delay(5000);

  for (int i = -1; i < NUMPIXELS; i++) {
    strip.setPixelColor(i, strip.Color(255,255,0));
    strip.show();
  }
  strip.setPixelColor(26, strip.Color(0,0,0));
  strip.setPixelColor(25, strip.Color(0,0,0));
  strip.setPixelColor(17, strip.Color(0,0,0));
  strip.setPixelColor(18, strip.Color(0,0,0));
  strip.setPixelColor(21, strip.Color(0,0,0));
  strip.setPixelColor(22, strip.Color(0,0,0));
  strip.setPixelColor(29, strip.Color(0,0,0));
  strip.setPixelColor(30, strip.Color(0,0,0));
  strip.setPixelColor(41, strip.Color(0,0,0));
  strip.setPixelColor(46, strip.Color(0,0,0));
  strip.show();
  for (int i = 50; i < 54; i++) {
      strip.setPixelColor(i, strip.Color(0, 0, 0));
      strip.show();
   }
   delay(5000);
}