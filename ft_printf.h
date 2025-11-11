/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ameine <ameine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 23:15:10 by ameine            #+#    #+#             */
/*   Updated: 2025/11/08 21:03:53 by ameine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <unistd.h>

# if defined(__linux__)
#  define PTR_NULL "(nil)"
#  define PTR_NULL_SIZE 5
# elif defined(__APPLE__)
#  define PTR_NULL "0x0"
#  define PTR_NULL_SIZE 3
# endif

int				ft_printf(const char *string, ...);
int				ft_write_char(va_list *var_list);
int				ft_write_decimal(va_list *var_list);
int				ft_write_string(va_list *var_list);
int				ft_write_pointer(va_list *var_list);
int				ft_write_hex_lower(va_list *var_list);
int				ft_write_hex_upper(va_list *var_list);
int				ft_write_int(va_list *var_list);
int				ft_write_un_decimal(va_list *var_list);
int				ft_dec_to_hex(unsigned long n, int Up_Case, int count);
int				ft_putnbr_fd(int n, int fd);
int				ft_putstr_fd(char *s, int fd);
unsigned long	ft_strlen(const char *s);

#endif