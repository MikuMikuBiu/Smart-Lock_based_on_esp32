#include "error.h"
#include "display.h"
#include <Arduino.h>
#include <string>

void printError(int error_code)
{
  std::string code = std::to_string(error_code);

  Serial.print("err_");
  Serial.println(code.c_str());

  displayReset();
  displayText("err_");
  displayText(code.c_str());

  delay(5000);
  ESP.restart();
}