/*
 * D# - Variable
 *
 * Contains variable source files
 *
 * Copyright (c) 2026 Benji. All Rights Reserved.
 */


#include "variable.h"
#include "errors.h"
#include <string.h>
#include "runtime.h"

typedef struct {
    VariableData data[MAX_VARIABLES];
    size_t count;
} VariableTable;
static VariableTable variableTable;


int checkDuplicate(const char *variableName)
{
    for (size_t i = 0; i < variableTable.count; i++)
    {
        if (strcmp(variableTable.data[i].name, variableName) == 0)
        {
            return 1;
        }
    }
    return 0;
}

int checkVariableCount()
{
    if (variableTable.count >= MAX_VARIABLES)
        return 1;
    return 0;
}

int storeVariable(VariableData variable)
{
    if (checkVariableCount() == 1)
    {
        throwErr(getCurrentLine(), "Cannot exceed variable limit");
    }
    if (checkDuplicate(variable.name) == 1)
    {
        throwErr(getCurrentLine(), "Duplicate Variable");
        return 1;
    }

    variableTable.data[variableTable.count] = variable;
    variableTable.count++;
    return 0;
}
