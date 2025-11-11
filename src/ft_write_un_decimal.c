/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_un_decimal.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:21:29 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:20:58 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	ft_put_unsigned_nbr(unsigned int n, int fd, int count)
{
	int		i;
	int		result;
	char	int2char;
	int		divider;
	int		tens;

	tens = 0;
	i = 0;
	divider = 1000000000;
	while (i < 10)
	{
		result = n / divider;
		int2char = result + '0';
		if (result > 0 || tens)
		{
			count += write(fd, &int2char, 1);
			tens = 1;
		}
		n -= result * divider;
		divider /= 10;
		i++;
	}
	return (count);
}

int	ft_write_un_decimal(va_list *var_list)
{
	unsigned int	i;

	i = (unsigned int)va_arg(*var_list, unsigned int);
	if (i == 0)
		return (write(1, "0", 1));
	return (ft_put_unsigned_nbr(i, 1, 0));
}
