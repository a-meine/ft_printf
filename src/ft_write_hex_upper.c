/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_hex_upper.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:50:53 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:20:28 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_write_hex_upper(va_list *var_list)
{
	unsigned int	i;

	i = va_arg(*var_list, unsigned int);
	return (ft_dec_to_hex(i, 1, 0) - 1);
}
