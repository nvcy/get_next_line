


char    *join(char *s1, char *s2)
{
    size_t  len;
    size_t  i;
    char    *s_joined;

    if (!s1 || !s2)
        return (NULL);
    len = 0;
    i = 0;
    while (s1[i++])
        len++;
    i = 0;
    while (s2[i++])
        len++;
    s_joined = malloc(sizeof(char) * (len + 1));
    if (!s_joined)
        return (NULL);
    len = 0;
    i = 0;
    while (s1[i])
        s_joined[len++] = s1[i++];
    i = 0;
    while (s2[i])
        s_joined[len++] = s2[i++];
    s_joined[len] = '\0';
    return (s_joined);
}

char    *buffer_read(int fd, int BUFFER_SIZE)
{
    char    *BUFFER;
    int     bytes;

    BUFFER = malloc(sizeof(char) * (BUFFER_SIZE + 1));
    if (!BUFFER)
        return (NULL);
    bytes = read(fd,BUFFER,BUFFER_SIZE);
    if (bytes <= 0)
	{
		free(BUFFER);
        return (NULL);
	}
    BUFFER[bytes] = '\0';
    return (NULL);
}

int  strchr(char *s, char c)
{
    int	i;

	i = 0;
    while (s[i])
	{
	
        if (s[i]==c)
			return (i);
		i++;
	}
	if (c == '\0')
        return (i);
    return (-1);
}

char    *line_getter(char *s, int pos)
{
        char    *line;
        size_t  i;

        line = malloc(sizeof(char)  * (pos + 1));
        if (!line)
            return (NULL);
        i = 0;
        while (*s && s != &(s[pos]))
        {
            line[i] = *s;
            i++;
            s++;
        }
        return (line);
}