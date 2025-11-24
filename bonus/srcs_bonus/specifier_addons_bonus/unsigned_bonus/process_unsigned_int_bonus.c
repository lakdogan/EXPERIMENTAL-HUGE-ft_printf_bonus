/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_int_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:10:53 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/24 21:05:08 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// processes '%u' by extracting,
//	buffering and printing unsigned integers when no options are active
void	process_unsigned_int(t_data *data)
{
	if (!options_are_processed(data))
	{
		extract_unsigned_int_va_arg(data);
		fill_unsigned_int_buffer(data);
	}
	if (any_flag_is_active(data) || any_format_is_active(data))
		return ;
	if (unsigned_int_is_zero(data))
		print_zero_unsigned_int_value(data);
	else
		print_unsigned_int(data);
	set_variadic_argument_printed_true(data);
}
