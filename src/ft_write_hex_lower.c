/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_hex_lower.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 20:17:03 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:20:21 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_write_hex_lower(va_list *var_list)
{
	unsigned int	i;

	i = va_arg(*var_list, unsigned int);
	return (ft_dec_to_hex((unsigned long)i, 0, 0) - 1);
}
