#include <fcntl.h>
#include <unistd.h>
#include "get_next_line.h"

int main()
{
    char    *buffer[1324];
    int fd = open("fd.txt",O_RDONLY);
    char *s;
    while ((s = get_next_line(fd)) != NULL)
    {
        printf("%s", s);
        free(s);
    }
    close(fd);
}