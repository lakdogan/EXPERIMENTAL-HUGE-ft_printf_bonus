/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned_int_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:14:52 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/29 14:34:22 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// prints zero for unsigned int value and updates count
void	print_zero_unsigned_int_value(t_data *data)
{
	if (precision_is_active(data) && precision_value_is_zero(data)
		&& unsigned_int_is_zero(data))
		ft_modified_putchar(data, ' ');
	else
		ft_modified_putchar(data, ZERO_CHAR);
}

// prints unsigned int digits from buffer and updates count
void	print_unsigned_int_from_buffer(t_data *data)
{
	if (data->printdata.print_null_byte)
		return ;
	if (data->spec.unsigned_int.value == ZERO_VALUE)
	{
		ft_modified_putchar(data, ZERO_CHAR);
		return ;
	}
	while (data->spec.unsigned_int.pidx--)
		ft_modified_putchar(data,
			data->spec.unsigned_int.print_buffer[data->spec.unsigned_int.pidx]);
}

// fills buffer with unsigned int digits and handles zero case
void	fill_unsigned_int_buffer(t_data *data)
{
	unsigned int	n;
	int				idx;

	n = data->spec.unsigned_int.value;
	if (n == 0)
	{
		data->spec.unsigned_int.len = 1;
		return ;
	}
	data->spec.unsigned_int.pidx = 0;
	while (n > 0)
	{
		idx = (n % DECIMAL_BASE);
		data->spec.unsigned_int.print_buffer[data->spec.unsigned_int.pidx++]
			= DECIMAL_NUMBERS[idx];
		n = n / DECIMAL_BASE;
	}
	data->spec.unsigned_int.len = data->spec.unsigned_int.pidx;
}

// prints unsigned int value using buffer
void	print_unsigned_int(t_data *data)
{
	print_unsigned_int_from_buffer(data);
}
