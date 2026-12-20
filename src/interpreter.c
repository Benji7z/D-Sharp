/*
 * D# - Interpreter
 *
 * Executes parsed source code.
 *
 * Author: Benji
 */

#include "interpreter.h"
#include "parser.h"

int interpret(const char *source, size_t len) {
    return parseSource(source, len);
}