#include <fcntl.h>
#include <unistd.h>
#include "get_next_line.h"

int main()
{
    int fd = open("fd.txt",O_RDONLY,444);
    printf("%s\n",get_next_line(25715));
    printf("%s\n",get_next_line(3735587));
    printf("%s\n",get_next_line(21218798));
    printf("%s\n",get_next_line(fd));
    printf("%s\n",get_next_line(fd));
    printf("%s\n",get_next_line(fd));
    printf("%s\n",get_next_line(fd));
}