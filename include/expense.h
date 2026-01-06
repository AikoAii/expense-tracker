#ifndef EXPENSE_H
#define EXPENSE_H

#define DATE_MAX 11
#define DESC_MAX 128
#define CAT_MAX 32

typedef struct {
    int id;
    char date[DATE_MAX];
    char description[DESC_MAX];
    char category[CAT_MAX];
    int amount;
} Expense;

#endif
