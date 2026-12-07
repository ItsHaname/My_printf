/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haait-ba <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:00:00 by haait-ba          #+#    #+#             */
/*   Updated: 2026/12/06 17:00:00 by haait-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(char c, va_list *ap)
{
	if (c == 'c')
		return (ft_print_char(va_arg(*ap, int)));
	if (c == 's')
		return (ft_print_str(va_arg(*ap, char *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(*ap, int)));
	if (c == 'u')
		return (ft_putnbr_base(va_arg(*ap, unsigned int), "0123456789"));
	if (c == 'x')
		return (ft_putnbr_base(va_arg(*ap, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_putnbr_base(va_arg(*ap, unsigned int), "0123456789ABCDEF"));
	if (c == 'p')
		return (print_address(va_arg(*ap, void *)));
	if (c == '%')
		return (ft_print_char('%'));
	else
	{
		if (write(1, "%", 1) == -1 || ft_print_char(c) == -1)
			return (-1);
		return (2);
	}
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		i;
	int		count;
	int		ret;

	va_start(ap, format);
	i = 0;
	count = 0;
	ret = 0;
	while (format[i] && ret != -1)
	{
		if (format[i] == '%' && format[i + 1])
			ret = ft_format(format[++i], &ap);
		else
			ret = ft_print_char(format[i]);
		count += ret;
		i++;
	}
	va_end(ap);
	if (ret == -1)
		return (-1);
	return (count);
}
