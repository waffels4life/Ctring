#ifndef CTRING_H
#define CTRING_H

#include <stddef.h>

size_t ct_strlen(const char *str);
char *ct_strcpy(char *dest, const char *src);
int ct_strcmp(const char *s1, const char *s2);
void *ct_memcpy(void *dest, const void *src, size_t n);
int ct_memcmp(const void *s1, const void *s2, size_t n);

#endif