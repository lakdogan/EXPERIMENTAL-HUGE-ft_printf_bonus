/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_upp_hex_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:29:09 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 21:35:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"

// processes uppercase hex specifier and prints
void	process_upp_hex(t_data *data)
{
	extract_uppercase_hex_va_arg(data);
	fill_upp_hex_buffer(data);
	if (no_flags_and_no_options(data))
	{
		print_upp_hex(data);
		set_variadic_argument_printed_true(data);
		return ;
	}
}
