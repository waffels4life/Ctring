#include <stddef.h>
#include "ctring.h"

size_t ct_strlen(const char *str) {
    size_t len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}

char *ct_strcpy(char *dest, const char *src) {
    char *start = dest;
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return start;
}

int ct_strcmp(const char *s1, const char *s2) {
    while (*s1 == *s2) {
        if (*s1 == '\0')
            return 0;
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

void *ct_memcpy(void *dest, const void *src, size_t n) {
    unsigned char *d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;
    while (n--) {
        *d++ = *s++;
    }
    return dest;
}

int ct_memcmp(const void *s1, const void *s2, size_t n) {
    const unsigned char *d = (const unsigned char *)s1;
    const unsigned char *s = (const unsigned char *)s2;
    while (n--) {
        if (*d != *s)
            return *d - *s;

        d++;
        s++;
    }
    return 0;
}


void *ct_memset(void *ptr, const int value, size_t n) {
    unsigned char *d = (unsigned char *)ptr;
    const unsigned char byte = (unsigned char)value;

    while (n--) {
        *d++ = byte;
    }

    return ptr;
}

void *ct_memmove(void *dest, const void *src, size_t n) {
    unsigned char *d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;

    if (d == s || n == 0) return dest;

    if (d < s)
        while (n--) {
            *d++ = *s++;
        }

    else {
        d += n;
        s += n;
        while (n--) {
            *--d = *--s;
        }
    }

    return dest;
}
