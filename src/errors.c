#include <stdio.h>
#include "errors.h"

void throwErr(const int line, const char *err) {
    printf("L -> %d\n%s\n", line, err);
}