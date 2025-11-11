/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 09:39:24 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 17:40:05 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_find_specifiers(const char *s, va_list *var_list)
{
	if (*s == 'c')
		return (ft_write_char(var_list));
	else if (*s == 'd')
		return (ft_write_decimal(var_list));
	else if (*s == 's')
		return (ft_write_string(var_list));
	else if (*s == 'p')
		return (ft_write_pointer(var_list));
	else if (*s == 'i')
		return (ft_write_int(var_list));
	else if (*s == 'u')
		return (ft_write_un_decimal(var_list));
	else if (*s == 'x')
		return (ft_write_hex_lower(var_list));
	else if (*s == 'X')
		return (ft_write_hex_upper(var_list));
	else if (*s == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *string, ...)
{
	int		i;
	int		count;
	va_list	var_list;
	int		rv;

	rv = 0;
	count = 0;
	i = 0;
	va_start(var_list, string);
	while (string[i])
	{
		if (string[i] == '%')
		{
			i++;
			rv = ft_find_specifiers(string + i, &var_list);
			count = count + rv;
		}
		else
			count += write(1, &string[i], 1);
		i++;
	}
	va_end(var_list);
	return (count);
}
