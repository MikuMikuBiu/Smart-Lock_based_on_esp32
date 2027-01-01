#include "display.h"

void setup()
{
  displayInit();
}

void loop()
{
  displayReset();
  delay(1000);

  displayTextWalk("Hello,\n");
  displayTextWalk("World!\n\n");
  delay(1000);

  displayText("Hello,\nWorld!\n");

  delay(2000);
}

