/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghic <amine.merghich@student.42.be>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:09:16 by amerghic          #+#    #+#             */
/*   Updated: 2026/12/16 18:18:15 by amerghic         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strlen.c(char *s)
{
	int	i;

	i = 0;
	while(s[i])
	{
		i++;
	}
	return (i);

}
int ft_putstr(char *s)
{
	if (s == NULL)
		return (6);
	int	length;
	
	length = ft_strlen(s);
	write(1, s, length);
	return length;
	









}
