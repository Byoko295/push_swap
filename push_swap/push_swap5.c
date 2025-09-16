/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap5.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 15:19:42 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 15:19:42 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	free_piles_all(t_piles *piles)
{
	if (!piles)
		return ;
	double_list_free(piles->pile_a);
	double_list_free(piles->pile_b);
	free(piles);
}

int	xtracheck(char *str, int i)
{
	if (((str[i] == '+' || str[i] == '-') && i == 0))
		return (1);
	return (0);
}

int	xtracheck2(long new_content)
{
	if (new_content >= +2147483648 || new_content <= -2147483648)
		return (1);
	return (0);
}

void	double_pa(t_piles *piles)
{
	pa(piles);
	pa(piles);
}

int	find_min_pos(t_piles *pile)
{
	t_node	*current;
	int		min;
	int		pos;
	int		index;

	if (!pile || !pile->pile_a->head)
		return (-1);
	current = pile->pile_a->head;
	min = current->content;
	pos = 0;
	index = 0;
	while (current)
	{
		if (current->content < min)
		{
			min = current->content;
			pos = index;
		}
		current = current->next;
		index++;
	}
	return (pos);
}
