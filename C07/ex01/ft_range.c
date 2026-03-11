/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 19:21:50 by muhamoz           #+#    #+#             */
/*   Updated: 2025/10/16 20:56:18 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*result;
	int	len;
	int	i;

	if (min >= max)
		return (NULL);
	result = (int *)malloc(sizeof(int) * (max - min));
	if (result == NULL)
		return (NULL);
	len = max - min;
	i = 0;
	while (i < len)
	{
		result[i] = min;
		min++;
		i++;
	}
	return (result);
}

/*
int	main(void)
{
	int	*dizi;
	int	i;

	dizi = ft_range(0, 0);
	i = 0;
	while (i < 5)
	{
		printf("%d: %d\n", i, dizi[i]);
		i++;
	}
}
*/
