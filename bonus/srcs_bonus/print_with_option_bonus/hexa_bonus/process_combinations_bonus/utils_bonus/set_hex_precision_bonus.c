/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hex_precision_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:22:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/18 22:33:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"


// sets amount of zero padding for lowercase hex
void	set_amount_for_precision_low_hex(t_data *data)
{
	int print_amount;

	print_amount = 0;
	// printf("print: %i\n",data->opt_format.precision.print_amount );
	// printf("\nprecision: %i\nhexlen :%zu\n", data->opt_format.precision.value, data->spec.low_hex.len);
	// printf("print: %i\n",data->opt_format.precision.print_amount );
	print_amount = data->opt_format.precision.value
		- (int)data->spec.low_hex.len;
	if (print_amount < ZERO_VALUE)
		print_amount = 0;
	data->opt_format.precision.print_amount = print_amount;
}

// sets amount of zero padding for uppercase hex
void	set_amount_for_precision_upp_hex(t_data *data)
{
	int print_amount;
    // TODO: CHANGE WIDTH AND PRECISION DATATYP TO SIZE_T AND REFACTOR ALL FILES USING PRECISION
	print_amount = 0;
	// printf("print: %i\n",data->opt_format.precision.print_amount );
	// printf("\nprecision: %i\nhexlen :%zu\n", data->opt_format.precision.value, data->spec.low_hex.len);
	// printf("print: %i\n",data->opt_format.precision.print_amount );
	print_amount = data->opt_format.precision.value
		- (int)data->spec.upp_hex.len;
	if (print_amount < ZERO_VALUE)
		print_amount = 0;
	data->opt_format.precision.print_amount = print_amount;
		
}
