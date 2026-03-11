/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EmizOzX <muhammedoz3458@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 18:29:56 by EmizOzX           #+#    #+#             */
/*   Updated: 2025/10/11 18:29:56 by EmizOzX          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_recursive_factorial(int nb)
{
    if (nb == 1)
        return (1);
    else if (nb == 0)
        return (1);
    else if (nb < 0)
        return (0);
    else
        return nb * ft_recursive_factorial(nb - 1);
}

int main()
{
    printf("%d", ft_recursive_factorial(4));
}