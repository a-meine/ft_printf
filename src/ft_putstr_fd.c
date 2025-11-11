/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 13:34:59 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:19:52 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putstr_fd(char *s, int fd)
{
	size_t	size;
	size_t	i;
	int		count;

	count = 0;
	i = 0;
	size = ft_strlen(s);
	while (i < size)
	{
		count += write(fd, (s + i), 1);
		i++;
	}
	return (count);
}
