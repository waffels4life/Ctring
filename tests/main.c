#include <stdio.h>
#include <assert.h>
#include "ctring.h"

int main(void) {
    char dest[20];
    assert(ct_strcpy(dest, "Ctring") == dest);
    assert(ct_strlen(dest) == 6);
    assert(ct_strcmp(dest, "Ctring") == 0);

    printf("All tests passed!\n");
    return 0;
}