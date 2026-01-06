#include <stdio.h>
#include <string.h>
#include "../include/export.h"

void export_csv(Expense *list, int count, const char *file, const char *category) {
    FILE *f = fopen(file, "w");
    if (!f) {
        printf("Failed to create file\n");
        return;
    }

    fprintf(f, "id,date,description,category,amount\n");

    for (int i = 0; i < count; i++) {
        if (category && category[0] &&
            strcmp(list[i].category, category) != 0)
            continue;

        fprintf(f, "%d,%s,%s,%s,%d\n",
                list[i].id,
                list[i].date,
                list[i].description,
                list[i].category,
                list[i].amount);
    }

    fclose(f);
    printf("Exported successfully to %s\n", file);
}
