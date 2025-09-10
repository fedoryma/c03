/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafedory <mafedory@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:43:47 by mafedory          #+#    #+#             */
/*   Updated: 2025/09/10 22:31:45 by mafedory         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdio.h>
#include <bsd/string.h>


int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while(s[i])
		i++;
	return (i);
}
unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	int	i;
	int	j;
	int ret_len;

	ret_len = ft_strlen(dest) + ft_strlen(src);
	i = 0;
	j = 0;
	if(size <= ft_strlen(dest))
		return (size + ft_strlen(src));
	while(dest[j])
		j++;
	while ((i + j) < (size - 1) && src[i] != '\0')    // j nie 1!
	{
		dest[i + j] = src[i];
		j++;
	}
	dest[i + j] = '\0';
	return(ret_len);
}

int main()
{
	char s1[4] = "iok";
	char s2[10] = "milion";
	char s3[10] = "milion";
	unsigned int n1 = strlcat(s3, s1, 7);
	unsigned int n = ft_strlcat(s2, s1, 7);

	printf("%s  %d\n%s  %d\n", s2, n, s3, n1);
}