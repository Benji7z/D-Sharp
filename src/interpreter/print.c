#include "interpreter/print.h"
#include <stdio.h>

void executePrint(StatementData statement)
{
    printf("%s", statement.data.value);
}
