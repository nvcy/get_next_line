#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd = open("fd.txt",O_RDONLY,444);
    static char *s;
    s = malloc(70 * sizeof (char));
    char BUFFER[70];
    read(fd,BUFFER,69);
    BUFFER[70] ='\0';
    int i = 0;
    while (BUFFER[i])
    {
        s[i]=BUFFER[i++];
    }
    printf("%s",BUFFER);
    read(fd,BUFFER,69);
    BUFFER[70] ='\0';
    char *tmp= malloc(sizeof(char ) * (ft_strlen(s) + ft_strlen(BUFFER) + 1));
    
    printf("\n%s",BUFFER);
}