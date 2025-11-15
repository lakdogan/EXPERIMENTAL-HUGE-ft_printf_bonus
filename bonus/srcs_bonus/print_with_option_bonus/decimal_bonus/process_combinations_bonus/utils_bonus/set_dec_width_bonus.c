/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:45:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/15 20:40:33 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"

// calculates width print amount for decimals
static void	get_width_print_amount(t_data *data)
{
	int sign;
	// printf("before set print amount:%i\n", data->opt_format.width.print_amount);
	// printf("before set width value amount:%i\n", data->opt_format.width.value);
	// printf("before set int len amount:%i\n", data->spec.decimal.len);
	// printf("before set precision value amount:%i\n", data->opt_format.precision.value);
	sign = 0;
	if (data->spec.decimal.value < 0)
		sign++;
	if (precision_value_is_greater_then_decimal_len(data))
	{
		// printf("wrong path\n");
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.value - sign;
	}
	else
		data->opt_format.width.print_amount = data->opt_format.width.value
			- (int)data->spec.decimal.len - sign;

}

// sets amount of width padding for decimals
void	set_amount_for_width(t_data *data)
{
	if (is_space_for_width_option(data))
		get_width_print_amount(data);
}
