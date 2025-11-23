/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_pointer_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:37:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 05:48:51 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// processes pointer specifier and prints address
void	process_pointer(t_data *data)
{
	if (!options_are_processed(data))
	{
		extract_pointer_adress_va_arg(data);
		set_pointer_len(data);
	}
	if ((any_format_is_active(data) || any_flag_is_active(data)) && !options_are_processed(data))
		return ;
	if (pointer_adress_is_null(data))
		print_null_pointer_adress(data);
	else
		print_pointer_adress(data);
	set_variadic_argument_printed_true(data);
}
