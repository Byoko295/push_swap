/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 15:08:47 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 15:08:47 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ra(t_piles *piles)
{
	double_list_add_last(piles->pile_a, dl_pop_first(piles->pile_a));
	ft_printf("ra\n");
}

void	rb(t_piles *piles)
{
	double_list_add_last(piles->pile_b, dl_pop_first(piles->pile_b));
	ft_printf("rb\n");
}

void	rr(t_piles *piles)
{
	double_list_add_last(piles->pile_a, dl_pop_first(piles->pile_a));
	double_list_add_last(piles->pile_b, dl_pop_first(piles->pile_b));
	ft_printf("rr\n");
}

void	rra(t_piles *piles)
{
	double_list_add_first(piles->pile_a, double_list_pop_last(piles->pile_a));
	ft_printf("rra\n");
}

void	rrb(t_piles *piles)
{
	double_list_add_first(piles->pile_b, double_list_pop_last(piles->pile_b));
	ft_printf("rrb\n");
}
