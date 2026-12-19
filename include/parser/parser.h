#ifndef PARSER_STATEMENT_H
#define PARSER_STATEMENT_H

#include "statement.h"


int parseStatement(
    Token token,
    const char *source,
    size_t *ptr,
    StatementData *statement
);

#endif
