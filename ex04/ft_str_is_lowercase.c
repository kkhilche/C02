/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkhilche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 17:59:01 by kkhilche          #+#    #+#             */
/*   Updated: 2026/05/18 17:59:04 by kkhilche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
			return (0);
		i++;
	}
	return (1);
}
/* 
int main(void)

{
	char *str;

	str = "helloworld";
	printf("%s - %d\n", str, ft_str_is_lowercase (str));
	str = "H1LLO W0RLD";
	printf("%s - %d\n", str, ft_str_is_lowercase (str));
} 
	*/
