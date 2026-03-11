/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EmizOzX <muhammedoz3458@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 18:19:47 by EmizOzX           #+#    #+#             */
/*   Updated: 2025/10/11 18:19:47 by EmizOzX          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_iterative_factorial(int nb)
{
    int result;
    int i;

    result = 1;
    i = 1;
    if(nb == 0)
        return (1);
    else if(nb < 0)
        return (0);
    else
    {
        while(i <= nb)
        {
            result *= i;
            i++;
        }
    }
    return (result);
}

int main()
{
    int nb = 17;
    printf("%d", ft_iterative_factorial(nb));
}
