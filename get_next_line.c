/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   trial.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:34:03 by marvin            #+#    #+#             */
/*   Updated: 2026/12/29 15:34:03 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *get_next_line(int fd)
{
    static char        *saved;
    char                *buffer;
    char                *line;

    // error handling
	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
		return (NULL);
    buffer = malloc(BUFFER_SIZE + 1);
    if (buffer == NULL)
        return(NULL);
    if (!saved)
		saved = ft_strdup("");
	if (read_file(fd, buffer, &saved) == -1)
        return (NULL);
    line = find_line(saved);
    saved = find_nextline(saved, line);
    return (line);
}

static int read_file(int fd, char *buffer, char **saved)
{
    ssize_t      bytes_read;
    char        *temp;

    bytes_read = 0;
    while (!ft_strchr(*saved, '\n'))
    {
        bytes_read = read(fd, buffer, BUFFER_SIZE);
        if (bytes_read <= 0)
            break;
        buffer[bytes_read] = '\0';
        temp = ft_strjoin(*saved, buffer);
        if (!temp)
            return(free(temp), -1);
        free(*saved);
        *saved = temp;
    }
    if (bytes_read > 0 || bytes_read == 0)
        buffer[bytes_read] = '\0';
    if (bytes_read < 0)
        return(free(buffer), 0);
    return (1); // -1
}

static char *find_line(char *buffer)
{
    int     i;
    char    *line;

    if (!buffer)
		return (NULL);
    i = 0;
    while (buffer[i] && buffer[i] != '\n')
        i++;
    if (buffer[i] == '\n')
        i++;
    line = ft_substr(buffer, 0, i);
    return (line);
}

static char *find_nextline(char *saved, char *line)
{
    char    *leftover;
    int     skip;
    int     total_len;
    
    total_len = ft_strlen(saved);
    // if (!total_len)
    //     return(free(saved));
    skip = ft_strlen(line);
    leftover = ft_substr(saved, skip, total_len - skip);
    return (leftover);
}