#pragma once

bool displayInit();
bool displayText(const char *text, int size = 1);
bool displayTextWalk(const char *text, int size = 1);
void displayReset(const char *text = nullptr, int size = 1);