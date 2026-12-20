/*
 * D# - Parser
 *
 * Parses tokens into executable functions.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "parser.h"
#include "lexer.h"
#include "errors.h"
#include "parser/parser.h"
#include "statement.h"
#include "interpreter/interpreter.h"
#include "token.h"
#include "runtime.h"

/*
int checkSemicolon(const char *source, size_t ptr, int line) {
    if (source[ptr] == '\n' && ptr > 0 && source[ptr - 1] != ';') {
        throwErr(line, "No semicolon found");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
*/

int parseSource(const char *source, size_t len)
{
    StatementData statement;
    (void)len;
    int line = 1;
    size_t ptr = 0;
    Token token;
    do {
        token = getNextToken(source, &ptr, line);
        line = token.line;
        setCurrentLine(line);
        switch (token.type)
        {
            case TOKEN_SEMICOLON:
                break;

            case TOKEN_IDENTIFIER:
                if (parseStatement(token, source, &ptr, &statement) == 0)
                    executeStatement(&statement);
                break;
            case TOKEN_STRING:
                throwWarning(line, "Unexpected string literal");
                break;
        }
    } while (token.type != TOKEN_EOF);

    return EXIT_SUCCESS;
}
