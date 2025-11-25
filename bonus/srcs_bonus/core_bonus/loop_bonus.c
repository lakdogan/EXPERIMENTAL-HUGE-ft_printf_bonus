/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:23:33 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/25 19:39:19 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"
#include "../../includes_bonus/print_bonus/print_bonus.h"

// resets specifier flag after printing
static void	reset_specifier_flag(t_data *data)
{
	data->specifier.type = REMOVE_FLAG;
}

// iterates through format string and prints
void	loop_format_string(t_data *data)
{
	while (*data->format)
	{
		if (*data->format == FORMAT_INTRODUCER)
		{
			increment_format_string(data);
			option_validation(data);
			// printf("width value %zu\n", data->opt_format.width.value);
			// printf("precision value %zu\n", data->opt_format.precision.value);

			specifier_validation(data);
			process_variadic_arguments(data);
			// printf("\n-----------DEBUG--------------------\n");
			// printf("zero flag status %i\n", data->flag.zero.active);
			// printf("minus flag status %i\n", data->flag.minus.active);
			// printf("width format status %i\n", data->opt_format.width.flag.active);
			// printf("precision format status %i\n", data->opt_format.precision.flag.active);
			// printf("width value %zu\n", data->opt_format.width.value);
			// printf("precision value %zu\n", data->opt_format.precision.value);
			// printf("decimal value %i\n", data->spec.decimal.value);
			// printf("hex low value %i\n", data->spec.low_hex.value);
			// printf("hex low len %zu\n", data->spec.low_hex.len);
			// printf("hex upp value %i\n", data->spec.upp_hex.value);
			// printf("pointer value %p\n", data->spec.pointer.value);
			// printf("specifier type no: %i\n", data->specifier.type);
			// printf("-----------DEBUG--------------------\n");
			if (!variadic_argument_already_printed(data))
				print_with_options(data);
			reset_variadic_argument_printed(data);
		}
		else
			print_char(data);
		if (data->count == WRITE_ERROR)
			return ;
		increment_format_string(data);
		reset_specifier_flag(data);
		reset_print_ds(data);
	}
}
