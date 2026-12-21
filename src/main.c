/*
 * D# - Main Entry Point
 *
 * Program entry point and argument handling.
 *
 * Author: Benji
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "file.h"
#include "errors.h"

int main(int argc, char *argv[]) {
    const char *filename = NULL;

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--no-warnings") == 0) {
            noWarnings = 1;
        } else if (strcmp(argv[i], "--no-error-sound") == 0) {
            noErrorSound = 1;
        } else if (filename == NULL) {
            filename = argv[i];
        } else {
            printf("Usage: %s [--no-warnings] [--no-error-sound] <filename.ds>\n", argv[0]);
            return EXIT_FAILURE;
        }
    }

    if (filename == NULL) {
        printf("Usage: %s [--no-warnings] [--no-error-sound] <filename.ds>\n", argv[0]);
        return EXIT_FAILURE;
    }

    const char *ext = strrchr(filename, '.');
    if (ext == NULL || strcmp(ext, ".ds") != 0) {
        printf("Error: file must have a .ds extension\n");
        return EXIT_FAILURE;
    }

    return readFile(filename);
}
