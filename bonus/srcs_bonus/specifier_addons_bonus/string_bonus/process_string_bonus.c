/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_string_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:09:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 23:37:48 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// calculates string length for spec struct
void	get_str_len(t_data *data)
{
	data->spec.string.len = 0;
	while (data->spec.string.value[data->spec.string.len] != '\0')
		data->spec.string.len++;
}

// extracts and prints '%s' when no formatting options are active
void	process_string(t_data *data)
{
	if (!options_are_processed(data))
	{
		extract_string_va_arg(data);
		if (string_is_null(data))
			initialize_string_with_null_string(data);
		if (!string_is_null(data))
			get_str_len(data);
	}
	if (any_format_is_active(data) || any_flag_is_active(data))
		return ;
	print_string(data);
	set_variadic_argument_printed_true(data);
}
