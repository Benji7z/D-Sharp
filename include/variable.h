/*
 * D# - Variable Header
 *
 * Contains variable type definitions.
 *
 * @author: Benji
 */


#ifndef VARIABLE_H
#define VARIABLE_H

#include <stddef.h>

#define MAX_VARIABLES 128

typedef enum {
    VARIABLE_STRING
} VariableType;

typedef struct {
    VariableType type;
    char content[128];
    char name[32];
} VariableData;

int checkDuplicate(const char *variableName);
int checkVariableCount(void);
int storeVariable(VariableData variable);

#endif
