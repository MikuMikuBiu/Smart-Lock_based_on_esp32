#include "key_in.h"
#include <Keypad.h>

static const byte ROWS = 4;
static const byte COLS = 4;

static char keys[ROWS][COLS] = {
    {'1', '2', '3', 'A'},
    {'4', '5', '6', 'B'},
    {'7', '8', '9', 'C'},
    {'*', '0', '#', 'D'}
};

// 这四个数组的顺序必须和你的实际接线一致
static byte rowPins[ROWS] = {32, 33, 25, 26};
static byte colPins[COLS] = {27, 14, 4, 16};

static Keypad keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void keyPadInit()
{
    // Keypad 对象构造时已经自动把行设为输出、列设为上拉输入
    // 这里保留这个空函数，方便主程序统一调用
}

std::string getAnswer()
{
    std::string answer;

    while (true)
    {
        char key = keypad.getKey();

        if (key == 0)          // 没有按键
            continue;

        if (key == '#')        // 确认结束
            break;
        else if (key == '*')   // 退格
        {
            if (!answer.empty())
                answer.pop_back();
        }
        else                   // 数字或字母
        {
            answer += key;
        }
    }

    return answer;
}