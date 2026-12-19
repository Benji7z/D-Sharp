#include "statement.h"
#include <string.h>

StatementType identifyStatement(Token token)
{
    if (strcmp(token.value, "PRINT") == 0)
    {
        return STATEMENT_PRINT;
    }
    if (strcmp(token.value, "LET") == 0)
    {
        return STATEMENT_LET;
    }
    return STATEMENT_UNKNOWN;
}
