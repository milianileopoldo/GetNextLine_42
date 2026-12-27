/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 14:47:09 by mleopold          #+#    #+#             */
/*   Updated: 2026/12/27 16:57:14 by mleopold         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *get_next_line(int fd)
{
	static  char *saved; // keeps content that hasn't been returned yet
	char		 *latest_read; // temporarily stores characters read by read() also "buffer"
	char 		 *next_line; // stores the line to be returned 	
	ssize_t		 bytes_read; // stores how many bytes read()
	char 		 *temp;
	int 		*read_len;
	int 			i;

	latest_read = malloc(BUFFER_SIZE + 1); // --- makes space for the FINISHED READ
	if (latest_read == NULL) 
		return (NULL);

	bytes_read = read(fd, latest_read, BUFFER_SIZE); // read(int fd, void *buf, ssize_t count);
	latest_read[bytes_read] = '\0';	

	if (!saved)
    	saved = ft_strdup("");
	temp = ft_strjoin(saved, latest_read);
	free(saved);
	saved = temp;
	
	read_len = 0;
	while (!ft_strchr(saved, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, latest_read, BUFFER_SIZE + 1);
		read_len++;
		if (bytes_read > 0)
			latest_read[bytes_read] = '\0';	
			saved = ft_strjoin(saved, latest_read);
	}
	
	read_len = ft_strlen(saved);
	next_line = ft_substr(saved, 0, read_len);
	printf(next_line);
}

void create_list(t_list **list, int fd)
{
	
}