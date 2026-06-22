/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabrieol <gabrieol@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:53:18 by gabrieol          #+#    #+#             */
/*   Updated: 2025/11/12 16:55:24 by gabrieol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base, int digits)
{
	int	i;

	i = 0;
	if (n >= (unsigned long)digits)
		i += ft_putnbr_base(n / digits, base, digits);
	i += write(1, &base[n % digits], 1);
	return (i);
}
