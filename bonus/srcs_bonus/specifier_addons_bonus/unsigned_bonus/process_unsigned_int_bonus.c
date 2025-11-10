/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_int_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:10:53 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 20:27:38 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"

// processes unsigned int specifier and prints
void	process_unsigned_int(t_data *data)
{
	extract_unsigned_int_va_arg(data);
	if (no_flags_and_no_options(data))
	{
		if (unsigned_int_is_zero(data))
			print_zero_unsigned_int_value(data);
		else
			print_unsigned_int(data);
		set_variadic_argument_printed_true(data);
        return ;
	}
	fill_unsigned_int_buffer(data);
}
