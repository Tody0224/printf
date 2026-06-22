/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabrieol <gabrieol@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:41:24 by gabrieol          #+#    #+#             */
/*   Updated: 2025/12/01 14:17:23 by gabrieol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_pointer(unsigned long ptr)
{
	if (!ptr)
		return (write(1, "(nil)", 5));
	write(1, "0x", 2);
	return (2 + ft_putnbr_base(ptr, "0123456789abcdef", 16));
}

static int	handle_format(char c, va_list ap)
{
	if (c == 'c')
		return (ft_putchar(va_arg(ap, int)));
	if (c == 's')
		return (ft_putstr(va_arg(ap, char *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	if (c == 'u')
		return (ft_putnbr_base(va_arg(ap, unsigned int), "0123456789", 10));
	if (c == 'x')
		return (ft_putnbr_base(va_arg(ap, unsigned int),
				"0123456789abcdef", 16));
	if (c == 'X')
		return (ft_putnbr_base(va_arg(ap, unsigned int),
				"0123456789ABCDEF", 16));
	if (c == 'p')
		return (handle_pointer((unsigned long)va_arg(ap, void *)));
	if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *fmt, ...)
{
	va_list	ap;
	int		i;
	int		count;

	va_start(ap, fmt);
	i = 0;
	count = 0;
	while (fmt[i])
	{
		if (fmt[i] == '%' && fmt[i + 1])
			count += handle_format(fmt[++i], ap);
		else
			count += write(1, &fmt[i], 1);
		i++;
	}/*
#include <limits.h>
#include <stdio.h>
#include <stdlib.h> // For INT_MAX and INT_MIN (optional for overflow handling)

int	main(void) {
	printf("'%s' -> %d\n", "42", atoi("42"));
	printf("'%s' -> %d\n", "42", ft_atoi("42"));
	printf("'%s' -> %d\n", "   -42", atoi("   -42"));
	printf("'%s' -> %d\n", "   -42", ft_atoi("   -42"));
	printf("'%s' -> %d\n", "4193 with words", atoi("4193 with words"));
	printf("'%s' -> %d\n", "4193 with words", ft_atoi("4193 with words"));
	printf("'%s' -> %d\n", "words and 987", atoi("words and 987"));
	printf("'%s' -> %d\n", "words and 987", ft_atoi("words and 987"));
	printf("'%s' -> %d\n", "2147483647", atoi("2147483647")); // Max int
	printf("'%s' -> %d\n", "2147483647", ft_atoi("2147483647")); // Max int
	printf("'%s' -> %d\n", "-2147483648", atoi("-2147483648")); // Min int
	printf("'%s' -> %d\n", "-2147483648", ft_atoi("-2147483648")); // Min int
	return (0);
}
*/

	va_end(ap);
	return (count);
}
int main()
{
	ft_printf("%");
}
