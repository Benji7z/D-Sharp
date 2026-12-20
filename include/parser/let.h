/*
 * D# - Let Statement Header
 *
 * Contains let statement parsing declarations.
 *
 * @author: Benji
 */

#ifndef PARSER_LET_H
#define PARSER_LET_H

#include "statement.h"
#include <stddef.h>

int parseLet(Token token, const char *source, size_t *ptr, StatementData *statement);

#endif