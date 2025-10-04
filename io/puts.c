#include <errno.h>
#include <internal/syscall.h>
#include <string.h>
#include <stdlib.h>

int puts(const char *s) {

    size_t len = strlen(s);
    char *buffer = (char *) malloc(len + 1);
    strcpy(buffer, s);
    buffer[len] = '\n';
    int ret = syscall(__NR_write, 1, buffer, len + 1);
    if (ret < 0) {
        errno = -ret;
        return -1;
    }
    return ret;
}
