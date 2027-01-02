#include "admin.h"
#include "display.h"
#include "password.h"
#include "key_in.h"
#include <Keypad.h>


bool isAdmin(std::string answer)
{
  if (answer == "*" + readPwd())
    return 1;

  return 0;
}


void runAdmin()
{
  displayReset();
  displayText("Admin mode\n");
  displayText("A: reset password\n");
  displayText("Sth other...\n\n");
  displayText("*: quit\n");

  int i = 1;
  while (i)
  {
    switch (getKey())
    {
      case 'A':
      {
        displayReset("Please\ntype in...");
        std::string new_password = getAnswer();
        if (new_password[0] == '*' || new_password[0] == '\0')
        {
          displayReset("Failed: wrong\npassord format");
          delay(5000);
          runAdmin();
        }
        else
        {
          writePwd(new_password);
        }
        i = 0;
        break;
      }
      case '*':
      {
        i = 0;
        break;
      }
    }
  }

  ESP.restart();
}