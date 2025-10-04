#include <errno.h>
#include <internal/syscall.h>
#include <unistd.h>
#include <time.h>

int nanosleep(const struct timespec *req, struct timespec *rem)
{
    int ret = syscall(__NR_nanosleep, req, rem);

    if (ret < 0) {
        errno = -ret;
        return -1;
    }
    return ret;
}

unsigned sleep(unsigned seconds)
{
    struct timespec rem = {0, 0};
    struct timespec req = {seconds, 0};
    int ret = syscall(__NR_nanosleep, &req, &rem);

    if (ret < 0) {
        if (errno == EINTR) {
            return rem.tv_sec;
        } else {
            errno = -ret;
            return -1;
        }
    }
    return 0;
}
