/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_upp_hex_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:29:09 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/18 18:34:49 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"


// processes uppercase hex specifier and prints
void	process_upp_hex(t_data *data)
{
	// printf("act.: %i\n", data->spec.upp_hex.flag.active);
	extract_uppercase_hex_va_arg(data);
	fill_upp_hex_buffer(data);
	if (any_flag_is_active(data) || any_format_is_active(data))
		return ;
	print_upp_hex(data);
	set_variadic_argument_printed_true(data);
}
