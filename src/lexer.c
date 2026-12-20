/*
 * D# - Lexer
 *
 * Handles tokenizing the source code.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#include <stdio.h>
#include <string.h>
#include "lexer.h"
#include "errors.h"

Token getNextToken(const char *source, size_t *ptr, int line)
{
    Token token = {0};

    while (source[*ptr] == ' ' || source[*ptr] == '\t' || source[*ptr] == '\r' || source[*ptr] == '\n') {
        if (source[*ptr] == '\n')
            line++;
        (*ptr)++;
    }

    token.line = line;

    char ch = source[*ptr];

    if (ch == '\0') {
        token.type = TOKEN_EOF;
        return token;
    }

    if (ch == ';') {
        token.type = TOKEN_SEMICOLON;
        token.value[0] = ';';
        token.value[1] = '\0';
        (*ptr)++;
        return token;
    }

    if (ch == '"') {
        token.type = TOKEN_STRING;
        (*ptr)++;

        size_t i = 0;

        while (source[*ptr] != '"' && source[*ptr] != '\0')
        {
            if (i >= MAX_KEYWORD - 1)
            {
                token.type = TOKEN_UNKNOWN;
                return token;
            }

            if (source[*ptr] == '\\' && source[*ptr + 1] == 'n')
            {
                token.value[i++] = '\n';
                *ptr += 2;
            }
            else 
            {
                token.value[i++] = source[*ptr];
                (*ptr)++;
            }
        }

        if (source[*ptr] == '\0')
        {
            token.type = TOKEN_UNKNOWN;
            return token;
        }

        token.value[i] = '\0';
        (*ptr)++;
        return token;
    }

    token.type = TOKEN_IDENTIFIER;

    size_t i = 0;

    while (source[*ptr] != ' ' && source[*ptr] != '\t' && source[*ptr] != '\r' &&
           source[*ptr] != '\n' && source[*ptr] != ';' && source[*ptr] != '\0') {

        if (i >= MAX_KEYWORD - 1) {
            token.type = TOKEN_UNKNOWN;
            return token;
        }

        token.value[i++] = source[*ptr];
        (*ptr)++;
    }

    token.value[i] = '\0';
    return token;
}

size_t extractKeyword(const char *source, size_t ptr, size_t len, char *keyw, int line) 
{
    size_t i = 0;
    while (ptr < len && source[ptr] != SPACE && source[ptr] != '\n' &&
           source[ptr] != '\t' && source[ptr] != '\r' && source[ptr] != ';' &&
           source[ptr] != '\0') {
        if (i >= MAX_KEYWORD - 1) {
            throwErr(line, "KEYWORD exceeds limit of 31 characters.");
            break;
        }
        keyw[i] = source[ptr];
        i++;
        ptr++;
    }
    keyw[i] = '\0';
    printf("Keyword: %s (line %d)\n", keyw, line);
    return ptr;
}
