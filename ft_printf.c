/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lblankae <lblankae@student.belgium42.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 16:47:56 by lblankae          #+#    #+#             */
/*   Updated: 2026/05/24 03:36:08 by lblankae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	checker_input(char c, va_list *lst)
{
	if (c == 'c')
		return (ft_putchar(va_arg(*lst, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(*lst, char *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(*lst, int)));
	else if (c == 'x')
		return (ft_puthex(va_arg(*lst, unsigned int), 0));
	else if (c == 'X')
		return (ft_puthex(va_arg(*lst, unsigned int), 1));
	else if (c == 'u')
		return (ft_putunsigned(va_arg(*lst, unsigned int)));
	else if (c == 'p')
		return (ft_putptr(va_arg(*lst, void *)));
	else if (c == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	args;

	va_start(args, str);
	count = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			i++;
			count += checker_input(str[i], &args);
		}
		else
			count += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (count);
}
