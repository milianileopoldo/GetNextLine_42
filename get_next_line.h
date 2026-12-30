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
# define BUFFER_SIZE 6
#endif

# include <stdlib.h>
# include <stddef.h>
# include <unistd.h>

char    *get_next_line(int fd);
size_t     ft_strlen(const char *str);
char	*ft_strjoin(const char *s1, const char *s2);
char    *ft_strdup(const char *s);
char    *ft_substr(const char *s, unsigned int start, size_t len);
char	*ft_strchr(const char *str, int ch);

#endif