/*
 * D# - Parser Header
 *
 * Contains parser declarations.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#ifndef PARSER_H
#define PARSER_H

#include <stddef.h>
#include "token.h"

typedef enum {
    PRINT
} FunctionName;

typedef struct {
    FunctionName name;
    char value[128];
} Function;

Function parseFunction(Token token, const char *source, size_t *ptr);
int checkSemicolon(const char *source, size_t ptr, int line);
int parseSource(const char *source, size_t len);

#endif