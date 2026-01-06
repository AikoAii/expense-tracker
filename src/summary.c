#include <stdio.h>
#include <string.h>
#include "../include/summary.h"
#include "../include/budget.h"

void print_summary(Expense *list, int count, int month, const char *cat) {
    int total = 0;

    for (int i = 0; i < count; i++) {
        if (month != -1) {
            int m;
            sscanf(list[i].date, "%*d-%d-%*d", &m);
            if (m != month) continue;
        }
        if (cat && cat[0] && strcmp(list[i].category, cat))
            continue;

        total += list[i].amount;
    }

    printf("Total expenses: $%d\n", total);

    if (month != -1) {
        int b = get_budget(month);
        if (b != -1 && total > b)
            printf("WARNING: Budget exceeded (Budget: $%d)\n", b);
    }
}
