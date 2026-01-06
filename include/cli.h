#ifndef CLI_H
#define CLI_H

typedef enum {
    CMD_ADD,
    CMD_LIST,
    CMD_DELETE,
    CMD_SUMMARY,
    CMD_BUDGET,
    CMD_EXPORT,
    CMD_INVALID
} Command;

typedef struct {
    Command cmd;

    char description[128];
    char category[32];
    char export_file[128];

    int amount;
    int id;
    int month;
    int budget_amount;
} CLIArgs;

CLIArgs parse_cli(int argc, char **argv);

#endif
