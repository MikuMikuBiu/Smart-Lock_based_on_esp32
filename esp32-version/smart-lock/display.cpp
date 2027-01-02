#include "display.h"
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

static Adafruit_SSD1306 screen(128, 64, &Wire, -1);
static int ln, ch;


bool displayInit()
{
  Wire.begin(21, 22);
  if (! screen.begin(SSD1306_SWITCHCAPVCC, 0x3c))
    return 0;

  return 1;
}


bool displayText(const char *text, int size)
{
  screen.setTextColor(SSD1306_WHITE);
  screen.setTextSize(size);
  screen.setCursor(ch * 6 * size, ln * 8 * size);
  screen.print(text);
  screen.display();
  
  for (int i = 0; text[i] != '\0'; i ++)
  {
    if (text[i] == '\n')
    {
      ln ++;
      ch = 0;
    }
    else
    {
      ch ++;
    }
  }

  return 1;
}


bool displayTextWalk(const char *text, int size)
{
  char one_ch[2] = "\0";

  for (int i = 0; text[i] != '\0'; i ++)
  {
    one_ch[0] = text[i];
    displayText(one_ch, size);
    delay(100);
  }

  return 1;
}


void displayReset(const char *text, int size)
{
  screen.clearDisplay();
  ln = 0;
  ch = 0;
  if (text != nullptr)
    displayText(text, size);
  else
    screen.display();
}


