#include <time.h>
#include <stdio.h>
#include "../include/utils.h"

void current_date(char *b) {
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    sprintf(b, "%04d-%02d-%02d",
            tm->tm_year + 1900,
            tm->tm_mon + 1,
            tm->tm_mday);
}
