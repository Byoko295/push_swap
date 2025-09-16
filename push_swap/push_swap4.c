/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap4.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 15:15:10 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 15:15:10 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	find_min(t_double_list *list_a)
{
	t_node			*tmp;
	int				min;
	unsigned int	i;

	i = 0;
	tmp = list_a->head;
	min = tmp->content;
	while (i < list_a->size)
	{
		if (tmp->content < min)
			min = tmp->content;
		tmp = tmp->next;
		i++;
	}
	return (min);
}

void	hardcoded4_sort(t_piles *piles)
{
	int	min;

	min = find_min(piles->pile_a);
	while (piles->pile_a->head->content > min)
		ra(piles);
	pb(piles);
	hardcoded3_sort(piles);
	pa(piles);
}

void	hardcoded3_sort(t_piles *piles)
{
	int	a;
	int	b;
	int	c;

	a = piles->pile_a->head->content;
	b = piles->pile_a->head->next->content;
	c = piles->pile_a->head->next->next->content;
	if (a > b && b < c && a < c)
		sa(piles);
	else if (a > b && b > c && a > c)
	{
		sa(piles);
		rra(piles);
	}
	else if (a > b && b < c && a > c)
		ra(piles);
	else if (a < b && b > c && a < c)
	{
		sa(piles);
		ra(piles);
	}
	else if (a < b && b > c && a > c)
		rra(piles);
}

void	hardcoded2_sort(t_piles *piles)
{
	int	a;
	int	b;

	a = piles->pile_a->head->content;
	b = piles->pile_a->head->next->content;
	if (a > b)
		sa(piles);
}

void	hardcoded5_sort(t_piles *piles)
{
	int	min;
	int	min_position;

	min = find_min_value(piles->pile_a);
	min_position = find_min_position(piles->pile_a, min);
	first_part(piles, min_position);
	second_part(piles, min, min_position);
}
