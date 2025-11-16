/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_upp_hex_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:34:02 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:33:02 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// prints uppercase hex digits from buffer and updates count
void	print_upp_hex_from_buffer(t_data *data)
{
	while (data->spec.upp_hex.pidx--)
		ft_modified_putchar(data,
			data->spec.upp_hex.print_buffer[data->spec.upp_hex.pidx]);
}

// fills buffer with uppercase hex digits
void	fill_upp_hex_buffer(t_data *data)
{
	unsigned int	n;
	unsigned long	idx;

	n = data->spec.upp_hex.value;
	if (n == 0)
	{
		ft_modified_putchar(data, HEXA_UPPER[0]);
		return ;
	}
	data->spec.upp_hex.pidx = 0;
	while (n > 0)
	{
		idx = (n % HEXA_BASE);
		data->spec.upp_hex.print_buffer[data->spec.upp_hex.pidx++]
			= HEXA_UPPER[idx];
		n = n / HEXA_BASE;
	}
	data->spec.upp_hex.len = data->spec.upp_hex.pidx;
}

// prints uppercase hex value using buffer
void	print_upp_hex(t_data *data)
{
	fill_upp_hex_buffer(data);
	print_upp_hex_from_buffer(data);
}
