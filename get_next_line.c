




char *get_next_line(int fd)
{
    static  char *keeper;
    char    *data;
    char    *remaining;
    int     lastofline;

    while (data = buffer_read(fd,BUFFER_SIZE))
    {
        keeper = join(keeper,data);
        if ((lastofline = strchr(keeper,'\n'))!= -1)
        {
            line = line_getter(keeper,lastofline);
            remaining = join(&keeper[lastofline],"");
            free(keeper);
            keeper = remaining;
            free(data);
            return (line);
        }
    }
    return (NULL);
}