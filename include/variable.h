/*
 * D# - Variable Header
 *
 * Contains variable type definitions.
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */


#ifndef VARIABLE_H
#define VARIABLE_H

#include <stddef.h>

#define MAX_VARIABLES 128

int checkDuplicate(const char *variableName);

typedef enum {
    VARIABLE_STRING
} VariableType;

typedef struct {
    VariableType type;
    char content[128];
    char name[32];
} VariableData;

#endif
