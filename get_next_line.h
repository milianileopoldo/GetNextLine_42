/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:17:01 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/27 15:27:34 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#   define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif

#include <unistd.h>
#include <stdlib.h>

typedef struct s_list
{
    char    *content;
    struct s_list *next;
} t_list;

char    *get_next_line(int fd);
int     ft_strlen(char *str);
char	*ft_strjoin(const char *s1, const char *s2);
char    *ft_strchr(const char *str, int chr);

#endif