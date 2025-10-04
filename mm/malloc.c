// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	int break_point = syscall(12,0);
	int ret = syscall(12, break_point + size);
	if (ret == -1)
		return NULL;
	mem_list_add((void*) break_point, size);
	return (void*)break_point;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	return malloc(nmemb * size);
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (ptr != NULL) {
    	struct mem_list *mem = (struct mem_list *)((char *)ptr - sizeof(struct mem_list));
    	munmap(mem, mem->len + sizeof(struct mem_list));
    }
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	if (ptr != NULL) {
        ptr = malloc(size);
    }
    return ptr;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	return realloc(ptr, nmemb * size);
}
