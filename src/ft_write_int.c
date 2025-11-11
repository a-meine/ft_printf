/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:10:32 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:20:35 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_write_int(va_list *var_list)
{
	int	nbr;

	nbr = va_arg(*var_list, int);
	return (ft_putnbr_fd(nbr, 1));
}
