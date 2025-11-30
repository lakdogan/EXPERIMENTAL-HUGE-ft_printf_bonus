/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_dec_a_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:36:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:20:51 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/utils_bonus/utils_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// prints decimal digits from buffer
void	print_decimal_from_buffer(t_data *data)
{
	if (dec_is_zero(data))
	{
		ft_modified_putchar(data, '0');
		return ;
	}
	while (data->spec.decimal.pidx--)
		ft_modified_putchar(data,
			data->spec.decimal.print_buffer[data->spec.decimal.pidx]);
}

// fills buffer with decimal digits
void	fill_decimal_buffer(t_data *data)
{
	int	n;
	int	idx;

	n = data->spec.decimal.value;
	if (n == 0)
	{
		data->spec.decimal.len = 1;
		return ;
	}
	if (n < 0)
		n = -n;
	data->spec.decimal.pidx = 0;
	while (n > 0)
	{
		idx = (n % DECIMAL_BASE);
		data->spec.decimal.print_buffer[data->spec.decimal.pidx++]
			= DECIMAL_NUMBERS[idx];
		n = n / DECIMAL_BASE;
	}
	data->spec.decimal.len = data->spec.decimal.pidx;
}

// prints INT_MIN as string
void	print_int_min(t_data *data)
{
	size_t	i;

	i = 0;
	if (data->spec.decimal.flag.sign_is_printed)
		i = 1;
	while (i < 11)
	{
		ft_modified_putchar(data, INT_MIN_STRING[i]);
		i++;
	}
}

// prints decimal value normally
void	print_decimal_value(t_data *data)
{
	print_decimal_from_buffer(data);
}

// print minus if decimal value is negative and the sign is not printed
void	print_negative_sign_only(t_data *data)
{
	if (!check_if_sign_is_printed(data))
	{
		if (dec_is_negative_value(data))
			print_negative_sing(data);
	}
	set_sign_printed_true(data);
}
