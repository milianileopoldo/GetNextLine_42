// /* ************************************************************************** */
// /*                                                                            */
// /*                                                        :::      ::::::::   */
// /*   get_next_line.c                                    :+:      :+:    :+:   */
// /*                                                    +:+ +:+         +:+     */
// /*   By: mleopold <mleopold@student.42.fr>          +#+  +:+       +#+        */
// /*                                                +#+#+#+#+#+   +#+           */
// /*   Created: 2026/12/27 14:47:09 by mleopold          #+#    #+#             */
// /*   Updated: 2026/12/27 16:57:14 by mleopold         ###   ########.fr       */
// /*                                                                            */
// /* ************************************************************************** */

// #include "get_next_line.h"

// char    *get_next_line(int fd)
// {
// 	static  char *saved; // keeps content that hasn't been returned yet
// 	char		 *latest_read; // temporarily stores characters read by read() also "buffer"
// 	char 		 *next_line; // stores the line to be returned 	
// 	ssize_t		 bytes_read; // stores how many bytes read()
// 	char		 *temp; // temporary pointer for memory management

// 	latest_read = malloc(BUFFER_SIZE + 1); // --- makes space for the FINISHED READ
// 	if (latest_read == NULL) 
// 		return (NULL);

// 	bytes_read = read(fd, latest_read, BUFFER_SIZE); // read(int fd, void *buf, ssize_t count);
// 	if (bytes_read > 0)
// 			latest_read[bytes_read] = '\0';		

// 	keep_reading(fd, latest_read, bytes_read, &saved);
// 	// *saved = ft_substr(saved, find_nl(saved) + 1, ft_strlen(saved) - find_nl(saved));
// 	// next_line = ft_substr(saved, 0, find_nl(saved) + 1);
// 	printf(next_line);
// }

// void	keep_reading(int fd,char *latest_read, ssize_t bytes_read, char **saved)
// {
// 	char *temp;

// 	if (!(*saved))
// 		*saved = ft_strdup("");

// 	temp = ft_strjoin(*saved, latest_read);
// 	free(*saved);
// 	*saved = temp;
	
// 	while (!ft_strchr(*saved, '\n') && bytes_read > 0)
// 	{
// 		bytes_read = read(fd, latest_read, BUFFER_SIZE);
// 		if (bytes_read > 0)
// 		{
// 			latest_read[bytes_read] = '\0';
// 			temp = ft_strjoin(*saved, latest_read);
// 			free(*saved);
// 			*saved = temp;
// 		}
// 	}
// }

// static int	find_nl(char *saved)
// {
// 	int i;

// 	i = 0;
// 	while (saved[i] != '\0')
// 	{
// 		if (saved[i] == '\n')
// 			return (i);
// 		i++;
// 	}
// 	return (-1);
// }


// // char *extract_line(char **saved)
// // {
// //     char    *next_line;
// //     char    *temp;
// //     int     nl_index;

// //     nl_index = find_nl(*saved);
// //     if (nl_index >= 0)
// //     {
// //         next_line = ft_substr(*saved, 0, nl_index + 1);
// //         temp = ft_substr(*saved, nl_index + 1,
// //             ft_strlen(*saved) - (nl_index + 1));
// //         free(*saved);
// //         *saved = temp;
// //         return (next_line);
// //     }
// //     return (NULL);
// // }