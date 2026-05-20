/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkhilche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 18:14:46 by kkhilche          #+#    #+#             */
/*   Updated: 2026/05/18 18:14:48 by kkhilche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
			return (0);
		i++;
	}
	return (1);
}
/* 
int main(void)

{
	char *str;

	str = "HELLOWORLD";
	printf("%s - %d\n", str, ft_str_is_uppercase (str));
	str = "heloooooo";
	printf("%s - %d\n", str, ft_str_is_uppercase (str));
}
*/
