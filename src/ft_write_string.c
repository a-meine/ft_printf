/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 22:54:35 by ameine            #+#    #+#             */
/*   Updated: 2025/11/10 13:34:45 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_write_string(va_list *var_list)
{
	char	*s;

	s = va_arg(*var_list, char *);
	if (!s)
		return (write(1, "(null)", 6));
	if (!*s)
		return (0);
	return (ft_putstr_fd(s, 1));
}
