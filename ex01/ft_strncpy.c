/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkhilche <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 14:35:58 by kkhilche          #+#    #+#             */
/*   Updated: 2026/05/18 14:36:01 by kkhilche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
/* 
int	main(void)
{
	char	dest[20];

	printf ("%s\n", ft_strncpy (dest, "Hello, eval", 2));
	printf ("%s\n", ft_strncpy (dest, "Hello, eval", 11));
	printf ("%s\n", ft_strncpy (dest, "Hello, eval", 20));
	return (0);
} 
	*/