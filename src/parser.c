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

Function parseFunction(Token token, const char *source, size_t *ptr) {
    Function fn = {0};
    if (strcmp(token.value, "PRINT") == 0) {
        fn.name = PRINT;
        Token argument = getNextToken(source, ptr, token.line);
        if (argument.type == TOKEN_STRING) {
            strcpy(fn.value, argument.value);
        } else {
            throwErr(token.line, "Couldn't recognize string after function PRINT");
        }
        printf("%s", argument.value);
    } else {
        throwErr(token.line, "Unknown Function");
    }
    return fn;
}

int checkSemicolon(const char *source, size_t ptr, int line) {
    if (source[ptr] == '\n' && ptr > 0 && source[ptr - 1] != ';') {
        throwErr(line, "No semicolon found");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}

int parseSource(const char *source, size_t len) {
    (void)len;
    int line = 1;
    size_t ptr = 0;
    Token token;
    do {
        token = getNextToken(source, &ptr, line);
        if (token.type == TOKEN_SEMICOLON)
            line++;
        if (token.type == TOKEN_IDENTIFIER)
            parseFunction(token, source, &ptr);
    } while (token.type != TOKEN_EOF);

    return EXIT_SUCCESS;
}