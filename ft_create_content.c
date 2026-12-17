/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_content.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:20:29 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:20:30 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_content	*ft_create_content(int nbr, t_content **bottom)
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
