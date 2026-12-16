/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghic <amine.merghich@student.42.be>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:09:16 by amerghic          #+#    #+#             */
/*   Updated: 2026/12/16 18:31:52 by amerghic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

int	ft_putstr(char *s)
{
	int	length;

	if (s == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	length = ft_strlen(s);
	write(1, s, length);
	return (length);
}
