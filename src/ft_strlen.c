/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 20:50:48 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:19:59 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

unsigned long	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

// #include <string.h>
// #include <unistd.h>

// int	main(void)
// {
// 	const char s[] =  "Hello";
// 	if (ft_strlen(s) == strlen(s))
// 	{
// 		write(1, "MATCH\n", 6);
// 		char c = ft_strlen(s) + '0';
// 		write(1, &c, 1);
// 	}
// 	else
// 		write(1, "DISCREPANCY", 11);
// 	return (0);
// }
