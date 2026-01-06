#ifndef STORAGE_H
#define STORAGE_H

#include "expense.h"

int get_next_id(void);
void save_expense(Expense e);
int load_expenses(Expense *list, int max);
void delete_expense(int id);

#endif
