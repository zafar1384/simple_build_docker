#include <stdio.h>
#include <stdlib.h>
#include "add.h"

static int tests_run = 0;
static int tests_failed = 0;

static void check(const char *desc, int expected, int actual) {
    tests_run++;
    if (expected != actual) {
        fprintf(stderr, "FAIL [%s]: expected %d, got %d\n", desc, expected, actual);
        tests_failed++;
    } else {
        printf("PASS [%s]\n", desc);
    }
}

int main(void) {
    check("add(2, 3) == 5",   5, add(2,  3));
    check("add(0, 0) == 0",   0, add(0,  0));
    check("add(-1, 1) == 0",  0, add(-1, 1));
    check("add(-3, -2) == -5", -5, add(-3, -2));

    printf("%d/%d tests passed.\n", tests_run - tests_failed, tests_run);
    return tests_failed ? EXIT_FAILURE : EXIT_SUCCESS;
}
