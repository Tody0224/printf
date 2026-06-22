/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabrieol <gabrieol@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 15:43:07 by gabrieol          #+#    #+#             */
/*   Updated: 2026/01/29 20:16:47 by gabrieol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_stack(t_stack *stack)
{
	t_stack	*temp;

	temp = stack;
	while (temp)
	{
		printf("%d (%p) - prev %p - next %p - pos %d - tp %d - ca %d - cb %d\n",
			temp->value, temp, temp->prev, temp->next, temp->pos,
			temp->target_pos, temp->cost_a, temp->cost_b);
		temp = temp->next;
	}
	printf("\n");
}

void	print_node(t_stack *node)
{
	printf("%d - ca %d - cb %d\n", node->value, node->cost_a, node->cost_b);
	printf("\n");
}
