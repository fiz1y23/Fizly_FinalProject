#include <Arduino.h>
#include <U8g2lib.h>
#include <Wire.h>

// This specific board usually uses SDA on Pin 5 and SCL on Pin 6
// We initialize the U8G2 library for the SSD1306 72x40 or 64x32 OLED
U8G2_SSD1306_72X40_ER_F_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

void setup() {
  // Start I2C with the correct pins for this board
  Wire.begin(5, 6); 
  u8g2.begin();
}

void loop() {
  u8g2.clearBuffer();					// clear the internal memory
  u8g2.setFont(u8g2_font_ncenB08_tr);	// choose a suitable font
  
  // Draw the text
  u8g2.drawStr(0, 15, "FIZLY");         // Write your name
  u8g2.drawStr(0, 30, "DESIGNER");      // Write your role
  
  u8g2.sendBuffer();					// transfer internal memory to the display
  delay(1000);
}