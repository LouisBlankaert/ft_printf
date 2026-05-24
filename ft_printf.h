/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lblankae <lblankae@student.belgium42.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 22:34:58 by lblankae          #+#    #+#             */
/*   Updated: 2026/05/24 03:36:38 by lblankae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putchar(char c);
int	ft_putstr(char *str);
int	ft_putnbr(int n);
int	ft_puthex(unsigned long n, int uppercase);
int	ft_putunsigned(unsigned int n);
int	ft_putptr(void *ptr);
int	ft_printf(const char *str, ...);

#endif
