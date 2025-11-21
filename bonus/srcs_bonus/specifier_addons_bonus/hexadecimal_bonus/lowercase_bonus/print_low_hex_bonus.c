/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_low_hex_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:17:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/21 22:10:40 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// prints lowercase hex digits from buffer and updates count
void	print_low_hex_from_buffer(t_data *data)
{
	if (low_hex_value_is_zero(data) && precision_is_active(data)
		&& precision_value_is_zero(data))
	{
		return ;
	}
	if (low_hex_value_is_zero(data))
	{
		ft_modified_putchar(data, HEXA_LOWER[0]);
		return ;
	}
	while (data->spec.low_hex.pidx--)
		ft_modified_putchar(data,
			data->spec.low_hex.print_buffer[data->spec.low_hex.pidx]);
}

// fills buffer with lowercase hex digits
void	fill_low_hex_buffer(t_data *data)
{
	unsigned int	n;
	unsigned long	idx;

	n = data->spec.low_hex.value;
	if (n == 0)
	{
		data->spec.low_hex.len = 1;
		return ;
	}
	data->spec.low_hex.pidx = 0;
	while (n > 0)
	{
		idx = (n % HEXA_BASE);
		data->spec.low_hex.print_buffer[data->spec.low_hex.pidx++]
			= HEXA_LOWER[idx];
		n = n / HEXA_BASE;
	}
	data->spec.low_hex.len = data->spec.low_hex.pidx;
}

// prints lowercase hex value using buffer
void	print_low_hex(t_data *data)
{
	print_low_hex_from_buffer(data);
}
