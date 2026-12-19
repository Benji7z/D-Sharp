/*
 * D# - Lexer Header
 *
 * Contains lexer declarations.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#ifndef LEXER_H
#define LEXER_H

#include "token.h"
#include <stddef.h>

#define SPACE ' '

Token getNextToken(const char *source, size_t *ptr, int line);
size_t extractKeyword(const char *source, size_t ptr, size_t len, char *keyw, int line);

#endif
