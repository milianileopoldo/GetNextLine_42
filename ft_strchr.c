/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:21:39 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/27 15:26:28 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *ft_strchr(const char *str, int chr)
{
    while (*str != '\0')
    {
        if (*str == (char)chr)
            return ((char *)chr);
        str++;
    }
    if ((char)chr == '\0')
        return ((char *) str);
    return (NULL);
}