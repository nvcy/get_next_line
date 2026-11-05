#include <fcntl.h>
#include <unistd.h>
#include "get_next_line.h"

int main()
{
    int fd = open("fd.txt",O_RDONLY,444);
    get_next_line(fd);
}