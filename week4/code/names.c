#include "record.h"

#include <stdio.h>

int main(void)
{
    int n = 0;
    struct record *records = read_records("1000records.tsv", &n);

    if (records == NULL) {
        fprintf(stderr, "Could not read records\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (records[i].name != NULL) {
            printf("%s\n", records[i].name);
        }
    }

    free_records(records, n);
    return 0;
}
