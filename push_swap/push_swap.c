/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 14:54:19 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 14:54:19 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	get_max_bits(int max_num)
{
	int	bits;

	bits = 0;
	while ((max_num >> bits) != 0)
	{
		bits = bits + 1;
	}
	return (bits);
}

static void	process_bit(t_piles *piles, int i)
{
	int	j;
	int	size;
	int	num;

	j = 0;
	size = piles->pile_a->size;
	while (j < size)
	{
		num = piles->pile_a->head->content;
		if (((num >> i) & 1) == 1)
			ra(piles);
		else
			pb(piles);
		j = j + 1;
	}
}

static void	restore_stack(t_piles *piles)
{
	while (piles->pile_b->size > 0)
	{
		pa(piles);
	}
}

void	radix_sort(t_piles *piles)
{
	int	max_num;
	int	max_bits;
	int	i;

	max_num = piles->pile_a->size;
	max_num = max_num - 1;
	max_bits = get_max_bits(max_num);
	i = 0;
	while (i < max_bits)
	{
		process_bit(piles, i);
		restore_stack(piles);
		i = i + 1;
	}
}

int	main(int argc, char **argv)
{
	int		i;
	t_piles	*piles;

	i = 1;
	piles = initialiser();
	while (i < argc)
	{
		if (is_space(argv[i]))
			arg_list_checker(argv[i], piles);
		else if (!arg_checker(argv[i], piles->pile_a))
		{
			free_piles_all(piles);
			exit(2);
		}
		i++;
	}
	if (check_if_sorted(piles->pile_a))
	{
		free_piles_all(piles);
		return (0);
	}
	sort_it(piles);
	free_piles_all(piles);
	return (0);
}
