/*
 * D# - Interpreter
 *
 * Executes parsed source code.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#include "interpreter.h"
#include "parser.h"

int interpret(const char *source, size_t len) {
    return parseSource(source, len);
}