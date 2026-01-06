#include <stdio.h>
#include <string.h>

#include "../include/cli.h"
#include "../include/expense.h"
#include "../include/storage.h"
#include "../include/utils.h"
#include "../include/summary.h"
#include "../include/budget.h"
#include "../include/export.h"

int main(int argc, char **argv) {
    CLIArgs a = parse_cli(argc, argv);

    Expense list[256];
    int count = load_expenses(list, 256);

    switch (a.cmd) {

        case CMD_ADD: {
            if (a.amount <= 0 || strlen(a.description) == 0) {
                printf("Invalid expense data\n");
                return 1;
            }

            Expense e;
            e.id = get_next_id();
            current_date(e.date);
            strcpy(e.description, a.description);
            strcpy(e.category, a.category);
            e.amount = a.amount;

            save_expense(e);
            printf("Expense added successfully (ID: %d)\n", e.id);
            break;
        }

        case CMD_LIST:
            printf("ID  Date        Description     Category        Amount\n");
            for (int i = 0; i < count; i++) {
                if (a.category[0] &&
                    strcmp(list[i].category, a.category) != 0)
                    continue;

                printf("%-3d %-10s %-15s %-14s $%d\n",
                       list[i].id,
                       list[i].date,
                       list[i].description,
                       list[i].category,
                       list[i].amount);
            }
            break;

        case CMD_DELETE:
            delete_expense(a.id);
            printf("Expense deleted successfully\n");
            break;

        case CMD_SUMMARY:
            print_summary(list, count, a.month, a.category);
            break;

        case CMD_BUDGET:
            if (a.month < 1 || a.month > 12 || a.budget_amount <= 0) {
                printf("Invalid budget data\n");
                return 1;
            }
            set_budget(a.month, a.budget_amount);
            printf("Budget set for month %d: $%d\n",
                   a.month, a.budget_amount);
            break;

        case CMD_EXPORT:
            if (strlen(a.export_file) == 0) {
                printf("Export file not specified\n");
                return 1;
            }
            export_csv(list, count, a.export_file, a.category);
            break;

        default:
            printf("Invalid command\n");
            return 1;
    }

    return 0;
}
