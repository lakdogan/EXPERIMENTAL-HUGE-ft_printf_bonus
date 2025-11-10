/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_low_hex_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:13:44 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 21:20:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"

// processes lowercase hex specifier and prints
void	process_low_hex(t_data *data)
{
	extract_lowercase_hex_va_arg(data);
	if (no_flags_and_no_options(data))
	{
		print_low_hex(data);
		set_variadic_argument_printed_true(data);
		return ;
	}
	fill_low_hex_buffer(data);
}
