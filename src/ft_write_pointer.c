/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 23:12:12 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:20:43 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_write_pointer(va_list *var_list)
{
	void	*p;

	p = va_arg(*var_list, void *);
	if (!p)
	{
		write(1, &PTR_NULL, PTR_NULL_SIZE);
		return (PTR_NULL_SIZE);
	}
	write(1, "0x", 2);
	return (ft_dec_to_hex((unsigned long)p, 0, 0) - 1 + 2);
}
