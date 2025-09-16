/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap6.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 14:45:22 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 14:45:22 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	check_redondancy(int new_content, t_double_list *list_a)
{
	t_node	*tmp;

	tmp = list_a->head;
	while (tmp)
	{
		if (tmp->content == new_content)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

int	arg_checker(char *str, t_double_list	*list_a)
{
	int		i;
	long	new_content;

	i = 0;
	while (str[i])
	{
		if ((xtracheck(str, i) && is_alphan(str[i +1])) || is_alphan(str[i]))
				i++;
		else
		{
			dissplay_error("incorrect argument format");
			return (0);
		}
	}
	new_content = ft_atol(str);
	if (xtracheck2(new_content) || check_redondancy(new_content, list_a))
	{
		dissplay_error("argument redundant or overflowing");
		return (0);
	}
	double_list_add_last(list_a, new_content);
	return (1);
}

void	arg_list_checker(char *str, t_piles *piles)
{
	int		i;
	char	**splitted_list;

	i = 0;
	splitted_list = ft_split(str, ' ');
	if (!splitted_list)
	{
		free_list(splitted_list);
		free_piles_all(piles);
		dissplay_error("ft_split failure");
		exit(2);
	}
	while (splitted_list[i])
	{
		if (arg_checker(splitted_list[i], piles->pile_a))
			i++;
		else
		{
			free_piles_all(piles);
			free_list(splitted_list);
			exit(2);
		}
	}
	free_list(splitted_list);
}

t_piles	*initialiser(void)
{
	t_piles	*piles;

	piles = malloc(sizeof(t_piles));
	if (!piles)
	{
		free_piles_all(piles);
		dissplay_error("Failed to allocate piles");
		exit(2);
	}
	piles->pile_a = double_list_create();
	piles->pile_b = double_list_create();
	if (!piles->pile_a || !piles->pile_b)
	{
		free_piles_all(piles);
		dissplay_error("Failed to creat the double linked list");
		exit(2);
	}
	return (piles);
}

void	iterate_and_print(t_double_list *list_a)
{
	t_node	*tmp;
	int		i;

	tmp = list_a->head;
	i = 0;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
}
