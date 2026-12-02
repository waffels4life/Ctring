#include <stdio.h>
#include <assert.h>
#include "ctring.h"

int main(void) {

    char dest_1[20];

    assert(ct_strcpy(dest_1, "Ctring") == dest_1);
    assert(ct_strlen(dest_1) == 6);
    assert(ct_strcmp(dest_1, "Ctring") == 0);

    ct_strcpy(dest_1, "");

    assert(ct_strlen(dest_1) == 0);
    assert(ct_strcmp("hello", "hello") == 0);
    assert(ct_strcmp("abc", "abd") < 0);
    assert(ct_strcmp("abd", "abc") > 0);
    assert(ct_strcmp("abc", "abcd") < 0);
    assert(ct_strcmp("", "") == 0);
    const char src_1[] = "Ctring";

    char dest_2[sizeof(src_1)];

    assert(ct_memcpy(dest_2, src_1, sizeof(src_1)) == dest_2);
    assert(ct_strcmp(dest_2, src_1) == 0);
    const char src_2[] = "abcdef";
    char dest_3[3];

    ct_memcpy(dest_3, src_2, 3);
    assert(dest_3[0] == 'a');
    assert(dest_3[1] == 'b');
    assert(dest_3[2] == 'c');

    assert(ct_memcmp("abc", "abc", 3) == 0);
    assert(ct_memcmp("abc", "abd", 3) < 0);
    assert(ct_memcmp("abd", "abc", 3) > 0);
    assert(ct_memcmp("abc", "xyz", 0) == 0);
    printf("All tests passed!\n");
    return 0;
}