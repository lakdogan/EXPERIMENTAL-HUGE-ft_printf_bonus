/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_pointer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:39:55 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 14:48:07 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// extracts pointer address from va_list
void	extract_pointer_adress_va_arg(t_data *data)
{
	data->spec.pointer.value = va_arg(data->ap, void *);
}

// sets pointer address length in struct
void	set_pointer_len(t_data *data)
{
	data->spec.pointer.len
		= ft_get_pointer_adress_char_len(data->spec.pointer.value);
}

// calculates printed length of pointer address
size_t	ft_get_pointer_adress_char_len(void *p)
{
	unsigned long long	ptadr;
	size_t				n;

	n = 2;
	ptadr = (unsigned long long)p;
	if (ptadr == 0)
		return (n + 1);
	while (ptadr > 0)
	{
		ptadr /= 16;
		n++;
	}
	return (n);
}
