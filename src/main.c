#include <stdio.h>
#include <stdlib.h>
#include "file.h"

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        return EXIT_FAILURE;
    }

    return readFile(argv[1]);
}
