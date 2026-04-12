/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap8.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-22 20:51:33 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-22 20:51:33 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	first_part(t_piles *piles, int min_position)
{
	if (min_position == 1)
	{
		ra(piles);
	}
	else if (min_position == 2)
	{
		rra(piles);
		rra(piles);
		rra(piles);
	}
	else if (min_position == 3)
	{
		rra(piles);
		rra(piles);
	}
	else if (min_position == 4)
		rra(piles);
	pb(piles);
}

void	second_part(t_piles *piles, int min, int min_position)
{
	min = find_min_value(piles->pile_a);
	min_position = find_min_position(piles->pile_a, min);
	if (min_position == 1)
	{
		ra(piles);
	}
	else if (min_position == 2)
	{
		rra(piles);
		rra(piles);
	}
	else if (min_position == 3)
		rra(piles);
	pb(piles);
	hardcoded3_sort(piles);
	pa(piles);
	pa(piles);
}

int	find_min_value(t_double_list *list_a)
{
	t_node	*tmp;
	int		i;
	int		min;

	tmp = list_a->head;
	min = tmp->content;
	i = 0;
	while (tmp)
	{
		if (tmp->content < min)
			min = tmp->content;
		tmp = tmp->next;
		i++;
	}
	return (min);
}

int	find_min_position(t_double_list *list_a, int min)
{
	t_node	*tmp;
	int		i;

	tmp = list_a->head;
	i = 0;
	while (tmp)
	{
		if (tmp->content == min)
			return (i);
		tmp = tmp->next;
		i++;
	}
	return (-1);
}
