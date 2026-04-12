/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap7.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-06-21 15:26:28 by mbenouis          #+#    #+#             */
/*   Updated: 2025-06-21 15:26:28 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	*copy_list_to_array(t_double_list *list)
{
	int					*arr;
	unsigned int		i;
	t_node				*tmp;

	i = 0;
	tmp = list->head;
	arr = malloc(sizeof(int) * list->size);
	if (!arr)
		return (NULL);
	while (i < list->size)
	{
		arr[i] = tmp->content;
		tmp = tmp->next;
		i = i + 1;
	}
	return (arr);
}

static	void	swap_if_greater(int *arr, int i, int j)
{
	int	temp;

	if (arr[i] > arr[j])
	{
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
}

static void	sort_array(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			swap_if_greater(arr, i, j);
			j = j + 1;
		}
		i = i + 1;
	}
}

static void	update_list_with_indexes(t_double_list *list, int *arr)
{
	t_node				*tmp;
	unsigned int		i;

	tmp = list->head;
	while (tmp != NULL)
	{
		i = 0;
		while (i < list->size)
		{
			if (tmp->content == arr[i])
			{
				tmp->content = i;
				break ;
			}
			i = i + 1;
		}
		tmp = tmp->next;
	}
}

void	index_list(t_double_list *list)
{
	int	*arr;

	arr = copy_list_to_array(list);
	if (!arr)
		return ;
	sort_array(arr, list->size);
	update_list_with_indexes(list, arr);
	free(arr);
}
