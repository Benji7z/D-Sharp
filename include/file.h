/*
 * D# - File I/O Header
 *
 * Contains file I/O declarations.
 *
 * @author: Benji
 */

#include <stddef.h>

#ifndef FILE_H
#define FILE_H

#define MAX_SOURCE 4096

size_t readSource(const char *filename, char *source);
int readFile(const char *filename);

#endif
