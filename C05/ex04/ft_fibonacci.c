/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EmizOzX <muhammedoz3458@gmail.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:40:26 by EmizOzX           #+#    #+#             */
/*   Updated: 2025/10/11 19:40:26 by EmizOzX          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_fibonacci(int index)
{
    if (index < 0)
        return (-1);
    else if (index == 0)
        return (0);
    else if (index == 1)
        return (1);
    else if (index == 2)
        return (1);
    else
        return ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
}

int main()
{
    printf("%d", ft_fibonacci(9));
}