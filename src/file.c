/*
 * D# - File I/O
 *
 * Reads source files into memory.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */

#include <stdio.h>
#include <stdlib.h>
#include "file.h"
#include "parser.h"

size_t readSource(const char *filename, char *source) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Couldn't read file\n");
        return 0;
    }

    size_t len = fread(source, 1, MAX_SOURCE - 1, file);
    source[len] = '\0';
    fclose(file);
    return len;
}

int readFile(const char *filename) {
    char source[MAX_SOURCE];
    size_t len = readSource(filename, source);
    if (len == 0) {
        return EXIT_FAILURE;
    }
    return parseSource(source, len);
}