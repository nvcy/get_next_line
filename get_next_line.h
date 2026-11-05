
#ifndef GET_NEXT_LINE
# define GET_NEXT_LINE

#ifndef BUFFER_SIZE
#define BUFFER_SIZE 42
char	*get_next_line(int fd);
char	*buffer_read(int fd, int BUFFER_SIZE);
char    *join(char *s1, char *s2);
int      strchr(char *s,char c);
char    *line_getter(char *s, int pos);
#endif