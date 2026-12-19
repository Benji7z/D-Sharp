#include "parser/print.h"
#include "statement.h"
#include "errors.h"
#include <string.h>
#include "lexer.h"

int parsePrint(Token token, const char *source, size_t *ptr, StatementData *statement)
{
    statement->type = STATEMENT_PRINT;

    Token argument = getNextToken(source, ptr, token.line);
    if (argument.type == TOKEN_STRING) {
        strcpy(statement->data.value, argument.value);
    } else {
        throwErr(token.line, "Couldn't recognize string after function PRINT");
        return 1;
    }
    return 0;
}
