#include "parser/parser.h"
#include "parser/print.h"
#include "statement.h"
#include <stddef.h>
#include "errors.h"

typedef int (*StatementParser)
(
    Token,
    const char *,
    size_t *,
    StatementData *
);

static const StatementParser parsers[] = {
    [STATEMENT_PRINT] = parsePrint
};

int parseStatement(Token token, const char *source, size_t *ptr, StatementData *statement)
{
    StatementType type = identifyStatement(token);

    if (type == STATEMENT_UNKNOWN)
    {
        throwErr(token.line, "Unknown statement");
        return 1;
    }
    return parsers[type](token, source, ptr, statement);
}
