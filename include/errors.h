/*
 * D# - Errors Header
 *
 * Contains error handling declarations.
 *
 * @author: Benji
 */

#ifndef ERRORS_H
#define ERRORS_H

void throwErr(const int line, const char *err);
void throwWarning(const int line, const char *err);

extern int noWarnings;
extern int noErrorSound;

#endif
