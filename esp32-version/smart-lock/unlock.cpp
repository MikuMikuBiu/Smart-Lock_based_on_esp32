#include "unlock.h"
#include "password.h"

bool isUnlock(std::string answer)
{
  if (answer == readPwd())
    return 1;

  return 0;
}