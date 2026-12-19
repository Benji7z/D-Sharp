#include "runtime.h"

static int currentLine = 0;

void setCurrentLine(int line)
{
    currentLine = line;
}

int getCurrentLine()
{
    return currentLine;
}
