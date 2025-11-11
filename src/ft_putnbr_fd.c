/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 13:43:30 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:22:28 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	special_cases(int n, int fd)
{
	if (n == 0)
		return (write(fd, "0", 1));
	else if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return (11);
	}
	return (0);
}

static int	ft_putnbr(int n, int fd, int count)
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

int	ft_putnbr_fd(int n, int fd)
{
	int	sign;

	if (n == 0 || n == -2147483648)
		return (special_cases(n, fd));
	sign = 0;
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
		sign = 1;
	}
	return (ft_putnbr(n, fd, 0) + sign);
}

// int	main(void)
// {
// 	int	fd = 1;

// 	//fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	ft_putnbr_fd(-10, fd);
// 	return (0);
// }
