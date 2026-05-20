/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkhilche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 18:27:17 by kkhilche          #+#    #+#             */
/*   Updated: 2026/05/18 18:27:19 by kkhilche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 32 && str[i] <= 126))
			return (0);
		i++;
	}
	return (1);
}
/* 
int	main(void)
{
	char	*str;

	str = "12hggfhg5";
	printf("%s - %d\n", str, ft_str_is_printable (str));
	str = "ello\x1F";
	printf("%s - %d\n", str, ft_str_is_printable (str));
}
*/
