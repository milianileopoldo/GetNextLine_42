/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:38:15 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/30 15:38:15 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strchr(const char *str, int ch)
{
	while (*str != '\0')
	{
		if (*str == (char)ch)
			return ((char *) str);
		str++;
	}
	if ((char)ch == '\0')
		return ((char *) str);
	return (NULL);
}

char	*ft_strdup(const char *src)
{
	char			*str;
	unsigned int	i;
	unsigned int	len;

	len = 0;
	i = 0;
	while (src[len])
		len++;
	str = malloc((len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	while (src[i])
	{
		str[i] = src[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

size_t	ft_strlen(const char *str)
{
	size_t len;

    len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	unsigned int	i;
	char			*substr;

	if (s == NULL)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	substr = malloc(len + 1);
	if (substr == NULL)
		return (NULL);
	i = 0;
	while (i < len && s[start] != '\0')
	{
		substr[i] = s[start];
		i++;
		start++;
	}
	substr[i] = '\0';
	return (substr);
}

char    *ft_strjoin(const char *s1, const char *s2)
{
    char            *space;
    unsigned int    i;
    unsigned int    j;

    if (!s1 || !s2)
        return (NULL);
    space = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
    if (!space)
        return (NULL);
    i = 0;
    while (s1[i])
    {
        space[i] = s1[i];
        i++;
    }
    j = 0;
    while (s2[j])
        space[i++] = s2[j++];
    space[i] = '\0';
    return (space);
}