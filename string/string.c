// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char* dest = destination;
	while (*source != '\0') {
		*dest = *source;
		dest++;
		source++;
	}
	*dest = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i;
	for (i = 0; i < len && source[i] != '\0'; i++) {
    	destination[i] = source[i];
    }
    for (; i < len; i++) {
        destination[i] = '\0';
    }	
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
    char *dest = destination;
    while (*dest != '\0') {
        dest++;
    }
    while (*source != '\0') {
        *dest = *source;
        dest++;
        source++;
    }
    *dest = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */

    char *dest = destination;
    while (*dest != '\0') {
        dest++;
    }
    while (len-- > 0 && *source != '\0') {
        *dest = *source;
        dest++;
        source++;
    }
    *dest = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
    while (*str1 && (*str1 == *str2)) {
        str1++;
		str2++;
	}
    return *(unsigned char *)str1 - *(unsigned char *)str2;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
    while (len-- > 0) {
        if (*str1 != *str2) {
            return *(unsigned char *)str1 - *(unsigned char *)str2;
        }
        if (*str1 == '\0') {
            break;
        }
        str1++;
        str2++;
    }
    return 0;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
    while (*str != '\0') {
        if (*str == (char)c) {
            return (char *)str;
        }
        str++;
    }
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	const char *last_occurrence = NULL;
	while (*str != '\0') {
    	if (*str == (char)c) {
            last_occurrence = str;
        }
        str++;
    }
    return (char *)last_occurrence;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	if (!*needle)
        return (char *)haystack;
    size_t needle_length = 0;
    while (needle[needle_length] != '\0') {
        needle_length++;
    }

    for (const char *h = haystack; *h != '\0'; h++) {
        if (*h == *needle && !strncmp(h, needle, needle_length)) {
            return (char *)h;
        }
    }
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	if (!*needle) {
        return (char *)haystack;
    }
    size_t needle_length = 0;
    while (needle[needle_length] != '\0') {
        needle_length++;
	}
    const char *last_occurrence = NULL;
    const char *h = haystack;
    while (*h) {
        h++;
    }
    while (h >= haystack + needle_length) {
        h--;
        if (*h == *needle && !strncmp(h, needle, needle_length)) {
            last_occurrence = h;
        }
    }
    return (char *)last_occurrence;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
    const unsigned char *src = (const unsigned char *)source;
	unsigned char *dest = (unsigned char *)destination;

    for (size_t i = 0; i < num; i++) {
        dest[i] = src[i];
    }
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	unsigned char *dest = (unsigned char *)destination;
    const unsigned char *src = (const unsigned char *)source;
    if (dest < src) {
        for (size_t i = 0; i < num; i++) {
            dest[i] = src[i];
        }
    } else {
        for (size_t i = num; i > 0; i--) {
            dest[i - 1] = src[i - 1];
        }
    }
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	const unsigned char *p1 = (const unsigned char *)ptr1;
    const unsigned char *p2 = (const unsigned char *)ptr2;
    while (num--) {
        if (*p1 != *p2) {
            return *p1 - *p2;
        }
        p1++;
        p2++;
    }
    return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
    unsigned char *p = (unsigned char *)source;
    while (num--) {
        *p++ = (unsigned char)value;
    }
    return source;
}
