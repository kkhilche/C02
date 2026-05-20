/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkhilche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 12:24:44 by kkhilche          #+#    #+#             */
/*   Updated: 2026/05/15 12:24:47 by kkhilche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h> 
#include <stdio.h>

char	*ft_strcpy(char *dest, char *src)
{
	int		i;	

	i = 0 ;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/* 
int	main(void)
{
	char	dest[20];

	printf ("%s\n", ft_strcpy (dest, "Hello, eval"));
	return (0);
}
	*/