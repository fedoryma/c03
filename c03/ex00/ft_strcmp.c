/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafedory <mafedory@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 18:11:44 by mafedory          #+#    #+#             */
/*   Updated: 2025/09/10 21:09:58 by mafedory         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while(s1[i] && s2[i])
	{
		if(s1[i] == s2[i])
			i++;
		else 
			break;
	}	
	return(s1[i] - s2[i]);
}

int main()
{
	char *s1 = " ";
	char *s2 = "  baster";

	int a = ft_strcmp(s1, s2);
	int b = strcmp(s1, s2);
	printf("%d\n", a);
	printf("%d\n", b);

}