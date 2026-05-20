/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkhilche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 17:45:06 by kkhilche          #+#    #+#             */
/*   Updated: 2026/05/18 17:45:09 by kkhilche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}
/* 
int main(void)
{
	char *str;

	str = "12345";
	printf("%s - %d\n", str, ft_str_is_numeric (str));
	str = "H1LLO 7373";
	printf("%s - %d\n", str, ft_str_is_numeric (str));
}
	*/
