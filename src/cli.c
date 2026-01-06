#include <string.h>
#include <stdlib.h>
#include "../include/cli.h"

CLIArgs parse_cli(int argc, char **argv) {
    CLIArgs a = {
        CMD_INVALID,
        "", "", "",
        0, -1, -1, 0
    };

    if (argc < 2)
        return a;

    /* ADD */
    if (!strcmp(argv[1], "add")) {
        a.cmd = CMD_ADD;
        strcpy(a.category, "General");

        for (int i = 2; i < argc; i++) {
            if (!strcmp(argv[i], "--description") && i + 1 < argc)
                strncpy(a.description, argv[++i], 127);
            else if (!strcmp(argv[i], "--category") && i + 1 < argc)
                strncpy(a.category, argv[++i], 31);
            else if (!strcmp(argv[i], "--amount") && i + 1 < argc)
                a.amount = atoi(argv[++i]);
        }
    }

    /* LIST */
    else if (!strcmp(argv[1], "list")) {
        a.cmd = CMD_LIST;
        for (int i = 2; i < argc; i++) {
            if (!strcmp(argv[i], "--category") && i + 1 < argc)
                strncpy(a.category, argv[++i], 31);
        }
    }

    /* DELETE */
    else if (!strcmp(argv[1], "delete") && argc >= 4) {
        a.cmd = CMD_DELETE;
        a.id = atoi(argv[3]);
    }

    /* SUMMARY */
    else if (!strcmp(argv[1], "summary")) {
        a.cmd = CMD_SUMMARY;
        for (int i = 2; i < argc; i++) {
            if (!strcmp(argv[i], "--month") && i + 1 < argc)
                a.month = atoi(argv[++i]);
            else if (!strcmp(argv[i], "--category") && i + 1 < argc)
                strncpy(a.category, argv[++i], 31);
        }
    }

    /* BUDGET */
    else if (!strcmp(argv[1], "budget")) {
        a.cmd = CMD_BUDGET;
        for (int i = 2; i < argc; i++) {
            if (!strcmp(argv[i], "--month") && i + 1 < argc)
                a.month = atoi(argv[++i]);
            else if (!strcmp(argv[i], "--amount") && i + 1 < argc)
                a.budget_amount = atoi(argv[++i]);
        }
    }

    /* EXPORT */
    else if (!strcmp(argv[1], "export")) {
        a.cmd = CMD_EXPORT;
        for (int i = 2; i < argc; i++) {
            if (!strcmp(argv[i], "--file") && i + 1 < argc)
                strncpy(a.export_file, argv[++i], 127);
            else if (!strcmp(argv[i], "--category") && i + 1 < argc)
                strncpy(a.category, argv[++i], 31);
        }
    }

    return a;
}
