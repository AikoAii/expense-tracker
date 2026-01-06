#ifndef EXPORT_H
#define EXPORT_H

#include "expense.h"

void export_csv(Expense *list, int count, const char *file, const char *category);

#endif
