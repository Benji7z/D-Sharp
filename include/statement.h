#ifndef STATEMENT_H
#define STATEMENT_H

#include "token.h"
#include "variable.h"

#define MAX_STRING 256

typedef enum {
    STATEMENT_PRINT,
    STATEMENT_LET,
    STATEMENT_UNKNOWN
} StatementType;

StatementType identifyStatement(Token token);

typedef struct {
    StatementType type;

    union {
        char value[MAX_STRING];
        VariableData variable;

    } data;
} StatementData;

#endif
