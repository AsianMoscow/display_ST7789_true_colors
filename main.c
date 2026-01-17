#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>


/* ================== TFT ================== */

#define TFT_CS   D8
#define TFT_DC   D3
#define TFT_RST  D2


Adafruit_ST7789 tft = Adafruit_ST7789(TFT_CS, TFT_DC, TFT_RST);

/* ================== COLORS ================== */

// swap red <-> blue (RGB565)
#define SWAP_RB_565(c) ( ((c & 0x001F) << 11) | (c & 0x07E0) | ((c & 0xF800) >> 11) )

#define UI_BLACK   0x0000
#define UI_WHITE   0xFFFF
#define UI_RED     SWAP_RB_565(0xF800)
#define UI_GRAY50  SWAP_RB_565(0x8410)



/* ================== SETUP / LOOP ================== */

void setup() {
  tft.init(240, 320);
  tft.invertDisplay(false);
  tft.setRotation(1);     // горизонтально
  drawStaticClock();
}

void loop() {

}
