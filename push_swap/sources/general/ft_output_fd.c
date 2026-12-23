/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_output_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 12:56:03 by sakarama          #+#    #+#             */
/*   Updated: 2026/11/28 15:25:33 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

int	ft_putchar(int fd, char c)
{
	return (write(fd, &c, 1));
}

int	ft_putstr(int fd, char *str)
{
	int	res;

	if (!str)
		return (ft_putstr(fd, "(null)"));
	res = 0;
	while (*str)
	{
		if (ft_putchar(fd, *str) == -1)
			return (-1);
		++res;
		++str;
	}
	return (res);
}

int	ft_putnb(int fd, long long nb)
{
	int	res;
	int	check;

	res = 0;
	if (nb < 0)
	{
		check = ft_putchar(fd, '-');
		if (check == -1)
			return (check);
		res += check;
		nb = -nb;
	}
	if (nb >= 10)
	{
		check = ft_putnb(fd, nb / 10);
		if (check == -1)
			return (check);
		res += check;
	}
	check = ft_putchar(fd, nb % 10 + '0');
	if (check == -1)
		return (check);
	res += check;
	return (res);
}

int	ft_putfloat(int fd, float nb)
{
	int	i;
	int	res;
	int	check;

	i = nb * 100 + 0.5;
	check = ft_putnb(fd, i / 100);
	if (check == -1)
		return (check);
	res = check;
	if (ft_putchar(fd, '.') == -1)
		return (-1);
	++res;
	if (i % 100 < 10)
	{
		if (ft_putchar(fd, '0') == -1)
			return (-1);
		++res;
	}
	check = ft_putnb(fd, i % 100);
	if (check == -1)
		return (-1);
	return (res + check);
}
