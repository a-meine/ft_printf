/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dec_to_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 20:19:33 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:19:02 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_dec_to_hex(unsigned long n, int Up_Case, int count)
{
	char	i;

	count++;
	if (Up_Case)
		Up_Case = 'a' - 'A';
	if (n > 15)
	{
		count = ft_dec_to_hex(n / 16, Up_Case, count);
		ft_dec_to_hex(n % 16, Up_Case, count);
	}
	else if (n > 9)
	{
		i = n + 'W' - Up_Case;
		count += write(1, &i, 1);
	}
	else
	{
		i = n + '0';
		count += write(1, &i, 1);
	}
	return (count);
}

// #include <stdio.h>

// int	main(void)
// {
// 	unsigned long	l;
// 	int				rv1;
// 	int				rv2;

// 	l = 123456789;
// 	write(1, "0x", 2);
// 	rv1 = ft_dec_to_hex(l, 0, 0);
// 	write(1, "\n", 1);
// 	l = 123456789;
// 	write(1, "0x", 2);
// 	rv2 = ft_dec_to_hex(l, 1, 0);
// 	write(1, "\n", 1);
// 	printf("rv1 is: %d\nrv2 is %d\n", rv1, rv2);
// }
