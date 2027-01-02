#include "display.h"
#include "key_in.h"

void setup()
{
    Serial.begin(115200);
    displayInit();
    keyPadInit();
}

void loop()
{
    displayReset();
    displayText("Please\ntype in...\n", 2);

    std::string ans = getAnswer();

    Serial.print("Input: ");
    Serial.println(ans.c_str());
    displayText(ans.c_str(), 2);

    delay(2000);
}