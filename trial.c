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
	static  char *saved; // keeps content that hasn't been returned yet
    char        *buffer;
    char        *next_line;
    ssize_t      bytes_read;

    if (!saved)
        saved = ft_strdup("");
    buffer = malloc(BUFFER_SIZE + 1);
    if (buffer == NULL || saved == NULL)
        return(NULL);

    bytes_read = read(fd, buffer, BUFFER_SIZE);
    if (bytes_read > 0 || bytes_read == 0)
    {
        buffer[bytes_read] = '\0';
        next_line = find_nextline(&buffer);
        *saved = keep_leftover(&buffer, &saved);
    }
    else if (bytes_read < 0 || !(next_line))
        free_ptr(saved, buffer);
    return (next_line);
}

static char *find_nextline(char **buffer)
{
    int len;
    char *next_line;

    len = 0;
    while ((*buffer)[len])
    {
        if ((*buffer)[len] == '\n') // finds \n
            break;
        len++;
    }
    next_line = ft_substr((*buffer), 0, len + 1);
    return (next_line);
}

static void free_ptr(char *saved, char *buffer)
{
    free(saved);
    free(buffer);
    return ;
}

static char keep_leftover(char **buffer, char **saved)
{
    char    *temp;
    int     len;

    len = 0;
    while ((*buffer)[len] && (*buffer)[len] != '\n')
        len++;

    if ((*buffer)[len] == '\n')
        len++;

    temp = ft_substr(*buffer, len, ft_strlen(*buffer) - len);
    free(*saved);
    *saved = temp;
    return (*saved);
}


