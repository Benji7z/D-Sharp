#include "interpreter/interpreter.h"
#include "interpreter/print.h"

void executeStatement(StatementData *statement)
{
    switch (statement->type) {
        case STATEMENT_PRINT:
            executePrint(*statement);
            break;
        default:
            break;
    }
}
