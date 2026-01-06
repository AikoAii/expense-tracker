#include <stdio.h>
#include "../include/storage.h"

#define FILE_PATH "data/expenses.csv"

int get_next_id(void) {
    FILE *f = fopen(FILE_PATH, "r");
    if (!f) return 1;

    int id = 0;
    while (fscanf(f, "%d,%*[^,],%*[^,],%*[^,],%*d\n", &id) == 1);
    fclose(f);
    return id + 1;
}

void save_expense(Expense e) {
    FILE *f = fopen(FILE_PATH, "a");
    if (!f) return;
    fprintf(f, "%d,%s,%s,%s,%d\n",
            e.id, e.date, e.description, e.category, e.amount);
    fclose(f);
}

int load_expenses(Expense *list, int max) {
    FILE *f = fopen(FILE_PATH, "r");
    if (!f) return 0;

    int c = 0;
    while (fscanf(f, "%d,%10[^,],%127[^,],%31[^,],%d\n",
        &list[c].id,
        list[c].date,
        list[c].description,
        list[c].category,
        &list[c].amount) == 5) {
        if (++c >= max) break;
    }
    fclose(f);
    return c;
}

void delete_expense(int id) {
    FILE *f = fopen(FILE_PATH, "r");
    FILE *t = fopen("data/.tmp.csv", "w");
    Expense e;

    while (fscanf(f, "%d,%10[^,],%127[^,],%31[^,],%d\n",
        &e.id, e.date, e.description, e.category, &e.amount) == 5) {
        if (e.id != id)
            fprintf(t, "%d,%s,%s,%s,%d\n",
                e.id, e.date, e.description, e.category, e.amount);
    }
    fclose(f);
    fclose(t);
    remove(FILE_PATH);
    rename("data/.tmp.csv", FILE_PATH);
}
