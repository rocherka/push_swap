/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_content_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:01:32 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 11:40:15 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_content	*ft_create_content_bonus(int nbr, t_content **bottom)
{
	t_content	*new;

	new = malloc(sizeof(t_content));
	if (!new)
		return (NULL);
	new -> nbr = nbr;
	if (!*bottom)
	{
		new -> next = NULL;
	}
	else
	{
		(*bottom)-> next = new;
		new -> next = NULL;
	}
	(*bottom) = new;
	return (new);
}
