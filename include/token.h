/*
 * D# - Token Header
 *
 * Contains token type definitions.
 *
 * @author: Benji
 */

#ifndef TOKEN_H
#define TOKEN_H

#define MAX_KEYWORD 32

typedef enum {
    TOKEN_IDENTIFIER,
    TOKEN_STRING,
    TOKEN_NUMBER,
    TOKEN_SEMICOLON,
    TOKEN_NEWLINE,
    TOKEN_EOF,
    TOKEN_UNKNOWN
} TokenType;

typedef struct {
    TokenType type;
    char value[MAX_KEYWORD];
    int line;
} Token;

#endif
