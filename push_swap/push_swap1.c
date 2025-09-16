/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 14:59:48 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 14:59:48 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	sa(t_piles *piles)
{
	int	first;
	int	second;

	first = dl_pop_first(piles->pile_a);
	second = dl_pop_first(piles->pile_a);
	double_list_add_first(piles->pile_a, first);
	double_list_add_first(piles->pile_a, second);
	ft_printf("sa\n");
}

void	sb(t_piles *piles)
{
	int	first;
	int	second;

	first = dl_pop_first(piles->pile_a);
	second = dl_pop_first(piles->pile_a);
	double_list_add_first(piles->pile_a, first);
	double_list_add_first(piles->pile_a, second);
	ft_printf("sb\n");
}

void	ss(t_piles *piles)
{
	int		first;
	int		second;

	first = dl_pop_first(piles->pile_a);
	second = dl_pop_first(piles->pile_a);
	double_list_add_first(piles->pile_a, first);
	double_list_add_first(piles->pile_a, second);
	first = dl_pop_first(piles->pile_a);
	second = dl_pop_first(piles->pile_a);
	double_list_add_first(piles->pile_a, first);
	double_list_add_first(piles->pile_a, second);
	ft_printf("ss\n");
}

void	pa(t_piles *piles)
{
	if (piles->pile_b->size != 0)
	{
		double_list_add_first(piles->pile_a, dl_pop_first(piles->pile_b));
		ft_printf("pa\n");
	}
}

void	pb(t_piles *piles)
{
	int	contentt;

	contentt = dl_pop_first(piles->pile_a);
	if (piles->pile_a->size != 0)
	{
		double_list_add_first(piles->pile_b, contentt);
		ft_printf("pb\n");
	}
}
