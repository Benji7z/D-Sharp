/*
 * D# - Errors
 *
 * Error reporting and handling.
 *
 * Author: Benji
 */

#include <stdio.h>
#include "errors.h"
#include <stdlib.h>

int noWarnings = 0;
int noErrorSound = 0;

#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define YELLOW  "\033[1;33m"
#define CYAN    "\033[1;36m"
#define DIM     "\033[2m"

void throwErr(const int line, const char *err)
{
    printf("%serror%s %s[D#]%s %s:%d: %s\n",
           RED, RESET, CYAN, RESET, DIM, line, RESET);
    printf("  %s\n", err);
    if (!noErrorSound) {
        system("mpv --no-video --really-quiet error_sound.mp3 &");
    }
    exit(EXIT_FAILURE);
}

void throwWarning(const int line, const char *err)
{
    if (noWarnings) return;
    printf("%swarning%s %s[D#]%s %s:%d: %s\n",
           YELLOW, RESET, CYAN, RESET, DIM, line, RESET);
    printf("  %s\n", err);
}
