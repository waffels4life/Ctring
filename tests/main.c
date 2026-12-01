#include <stdio.h>
#include <assert.h>
#include "ctring.h"

int main(void) {
    assert(ct_strlen("hello world") == 11);

    printf("All tests passed!\n");

    return 0;
}