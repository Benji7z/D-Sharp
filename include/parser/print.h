#ifndef PRINT_H
#define PRINT_H

#include "statement.h"
#include <stddef.h>
#include "token.h"

int parsePrint(Token token, const char *source, size_t *ptr, StatementData *statement);

#endif
