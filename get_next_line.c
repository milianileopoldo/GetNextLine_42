/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:38:26 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/30 15:38:26 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line.h"

static int reserve_n_free(char **saved, char *buffer)
{
    char    *temp;

    temp = ft_strjoin(*saved, buffer);
    if (!temp)
        return (-1);
    free(*saved);
    *saved = temp;
    return (0);
}

static int read_file(int fd, char *buffer, char **saved)
{
    ssize_t bytes_read;

    bytes_read = 1;
    while (!ft_strchr(*saved, '\n') && bytes_read > 0)
    {
        bytes_read = read(fd, buffer, BUFFER_SIZE);
        if (bytes_read < 0)
            return (-1);
        if (bytes_read == 0)
            break ;
        buffer[bytes_read] = '\0';
        if (reserve_n_free(saved, buffer) == -1)
            return (-1);
    }
    return (0);
}

static char *find_line(char *saved)
{
    int     i;
    char    *line;

    if (!saved)
        return (NULL);
    i = 0;
    while (saved[i] && saved[i] != '\n')
        i++;
    if (saved[i] == '\n')
        i++;
    line = ft_substr(saved, 0, i);
    return (line);
}

static char *find_nextline(char *saved, char *line)
{
    char    *leftover;
    int     skip;
    int     total_len;

    if (!saved || !line)
        return (NULL);
    total_len = ft_strlen(saved);
    skip = ft_strlen(line);
    leftover = ft_substr(saved, skip, total_len - skip);
    return (leftover);
}

char    *get_next_line(int fd)
{
    static char    *saved;
    char           *buffer;
    char           *line;

    if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
        return (NULL);
    buffer = malloc(BUFFER_SIZE + 1);
    if (!buffer)
        return (NULL);
    if (!saved)
        saved = ft_strdup("");
    if (!saved)
        return (free(buffer), NULL);
    if (read_file(fd, buffer, &saved) == -1)
        return (free(buffer), free(saved), saved = NULL, NULL);
    free(buffer);
    if (!saved[0])
        return (free(saved), saved = NULL, NULL);
    line = find_line(saved);
    if (!line)
        return (free(saved), saved = NULL, NULL);
    buffer = find_nextline(saved, line);
    if (!buffer)
        return (free(line), free(saved), saved = NULL, NULL);
    free(saved);
    saved = buffer;
    return (line);
}
