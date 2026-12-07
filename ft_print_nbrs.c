/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbrs.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haait-ba <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:00:00 by haait-ba          #+#    #+#             */
/*   Updated: 2026/12/06 17:00:00 by haait-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base)
{
	int		count;
	size_t	len;
	int		i;
	char	tab[64];

	len = ft_strlen(base);
	i = 0;
	if (n == 0)
		tab[i++] = base[0];
	while (n > 0)
	{
		tab[i] = base[n % len];
		n = n / len;
		i++;
	}
	count = i;
	while (i > 0)
		if (write(1, &tab[--i], 1) == -1)
			return (-1);
	return (count);
}

int	ft_putnbr(long n)
{
	int				count;
	int				ret;
	unsigned long	nb;

	count = 0;
	nb = n;
	if (n < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		nb = -n;
		count++;
	}
	ret = ft_putnbr_base(nb, "0123456789");
	if (ret == -1)
		return (-1);
	return (count + ret);
}

int	print_address(void *ptr)
{
	int	count;

	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	if (write(1, "0x", 2) == -1)
		return (-1);
	count = ft_putnbr_base((unsigned long)ptr, "0123456789abcdef");
	if (count == -1)
		return (-1);
	return (count + 2);
}
