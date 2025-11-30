/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:26:21 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:16:43 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// processes decimal specifiers %i and %d
void	process_decimal(t_data *data)
{
	deactivate_minus_if_no_format_options(data);
	get_decimal_data(data);
	if (have_to_process_options(data))
		return ;
	if (is_not_negative_decimal_number(data))
		print_decimal_value(data);
	if (continue_with_process_option(data))
		process_combinations_a(data);
	set_variadic_argument_printed_true(data);
}
