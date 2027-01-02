#include <LittleFS.h>
#include "password.h"
#include "display.h"
#include "error.h"


bool passwordInit()
{
  if (! LittleFS.begin(1))
  {
    printError(0); //挂载文件系统失败
  }

  return 1;
}

std::string readPwd()
{
  File file = LittleFS.open("/password.txt", "r");

  if (! file)
  {
    printError(1);
  }

  std::string password;
  int ch;
  while ((ch = file.read()) != -1)
  {
    password += (char) ch;
  }
  file.close();

  while (! password.empty() && ! (password.back() >= '0' && password.back() <= '9') )
  {
    password.pop_back();
  }

  return password;
}


bool writePwd(std::string new_password)
{
  File file = LittleFS.open("/password.txt", "w");
  if (! file)
  {
    printError(1);
  }

  file.print(new_password.c_str());
  file.close();

  return 1;
}

