/*
 * D# - Interpreter Header
 *
 * Contains interpreter declarations.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#ifndef INTERPRETER_H
#define INTERPRETER_H

#include <stddef.h>
#include "parser.h"

int interpret(const char *source, size_t len);

#endif