#include "display.h"
#include "key_in.h"
#include "admin.h"
#include "unlock.h"
#include "password.h"

void setup()
{
    Serial.begin(115200);
    displayInit();
    keyPadInit();
    passwordInit();
}

int wrong = 0;
bool unlocked = 0;

void loop()
{
  if (wrong == 5)
  {
    displayReset("Locked", 2);
    delay(60000);
  }

  if (! unlocked)
  {
    displayReset("Please\ntype in...\n", 2);
    displayText("(", 2);
    char left[2] = {(char) (5 - wrong + '0'), '\0'};
    displayText(left, 2);
    displayText("/5)\n", 2);

    std::string answer = getAnswer();

    if (! answer.empty() && answer[0] == '*' && isAdmin(answer))
      runAdmin();
    else if (isUnlock(answer))
    {
      displayReset("Unlocked\n", 2);
      delay(5000);
    }
    else
    {
      wrong ++;
      if (wrong < 5)
      {
        displayText("Wrong\npassword", 2);
        delay(1000);
      }
    }
  }
}