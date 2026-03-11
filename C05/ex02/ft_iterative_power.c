/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EmizOzX <muhammedoz3458@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:20:33 by EmizOzX           #+#    #+#             */
/*   Updated: 2025/10/11 19:20:33 by EmizOzX          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_iterative_power(int nb, int power)
{
    int result;
    int i;

    i = 0;
    result = 1;
    if (power < 0)
        return (0);
    if (power == 0 && nb == 0)
        return (1);
    else
    {
        while(i < power)
        {
            result *= nb;
            i++; 
        }
    }
    return (result);
}

int main()
{
    printf("%d", ft_iterative_power(-3,3));
}