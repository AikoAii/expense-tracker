#include <stdio.h>
#include "../include/budget.h"

#define FILE_PATH "data/budget.csv"

int get_budget(int month) {
    FILE *f = fopen(FILE_PATH, "r");
    if (!f) return -1;

    int m, a;
    while (fscanf(f, "%d,%d\n", &m, &a) == 2) {
        if (m == month) {
            fclose(f);
            return a;
        }
    }
    fclose(f);
    return -1;
}

void set_budget(int month, int amount) {
    FILE *f = fopen(FILE_PATH, "r");
    FILE *t = fopen("data/.budget.tmp", "w");
    int m, a, found = 0;

    if (f) {
        while (fscanf(f, "%d,%d\n", &m, &a) == 2) {
            if (m == month) {
                fprintf(t, "%d,%d\n", month, amount);
                found = 1;
            } else
                fprintf(t, "%d,%d\n", m, a);
        }
        fclose(f);
    }

    if (!found)
        fprintf(t, "%d,%d\n", month, amount);

    fclose(t);
    remove(FILE_PATH);
    rename("data/.budget.tmp", FILE_PATH);
}
