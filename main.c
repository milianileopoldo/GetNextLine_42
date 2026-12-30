#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int     fd;
    char    *line;
    int     count;

    fd = open("test.txt", O_RDONLY);
    if (fd < 0)
        return (1);
    count = 1;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("Line %d: %s", count, line);
        printf("Returned length: %zu\n", ft_strlen(line));
        free(line);
        count++;
    }
    close(fd);
    return (0);
}