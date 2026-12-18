/*
 * D# - Errors
 *
 * Error reporting and handling.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#include <stdio.h>
#include "errors.h"

void throwErr(const int line, const char *err) {
    printf("L -> %d\n%s\n", line, err);
}