#include "interpreter.h"
#include "parser.h"

int interpret(const char *source, size_t len) {
    return parseSource(source, len);
}