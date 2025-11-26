/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_dec_b_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:39:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 22:02:11 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// prints zero as decimal value
void	print_zero_decimal_value(t_data *data)
{
	ft_modified_putchar(data, ZERO_VALUE);
}

// prints negative sign
void	print_negative_sing(t_data *data)
{
	ft_modified_putchar(data, MINUS_SIGN);
}

// prints positive sign
void	print_positive_sign(t_data *data)
{
	ft_modified_putchar(data, PLUS_SIGN);
}

// prints decimal value with sign handling
void	print_decimal_with_sign(t_data *data)
{
	print_sign(data);
	fill_decimal_buffer(data);
	print_decimal_from_buffer(data);
	data->spec.decimal.flag.sign_is_printed = false;
}

// prints sign if not already printed
void	print_sign(t_data *data)
{
	if (!check_if_sign_is_printed(data))
	{
		if (dec_is_negative_value(data))
			print_negative_sing(data);
		else
			print_positive_sign(data);
	}
	set_sign_printed_true(data);
}
