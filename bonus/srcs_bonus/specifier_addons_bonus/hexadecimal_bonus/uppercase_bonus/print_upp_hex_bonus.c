/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_upp_hex_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:34:02 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/21 22:10:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// prints uppercase hex digits from buffer and updates count
void	print_upp_hex_from_buffer(t_data *data)
{
	if (upp_hex_value_is_zero(data) && precision_is_active(data)
		&& precision_value_is_zero(data))
	{
		return ;
	}
	if (upp_hex_value_is_zero(data))
	{
		ft_modified_putchar(data, HEXA_UPPER[0]);
		return ;
	}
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
		data->spec.upp_hex.len = 1;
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
	print_upp_hex_from_buffer(data);
}
