/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EmizOzX <muhammedoz3458@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:27:45 by EmizOzX           #+#    #+#             */
/*   Updated: 2025/10/11 19:27:45 by EmizOzX          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_recursive_power(int nb, int power)
{
    if (power < 0)
        return (0);
    if (power == 0)
        return (1);
    else
        return nb * ft_recursive_power(nb, power - 1);
}

int main()
{
    printf("%d", ft_recursive_power(5,3));
}