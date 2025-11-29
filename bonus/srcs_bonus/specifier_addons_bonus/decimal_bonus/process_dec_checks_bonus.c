/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_checks_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 14:26:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/29 14:27:12 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

bool	options_are_active(t_data *data)
{
	return (any_flag_is_active(data) || any_format_is_active(data));
}

bool	have_to_process_options(t_data *data)
{
	return ((options_are_active(data) && !options_are_processed(data)));
}

bool	options_are_processed_and_dec_is_int_min(t_data *data)
{
	return (dec_is_int_min(data) && options_are_processed(data));
}

bool	options_are_not_active_and_dec_is_int_min(t_data *data)
{
	return (!options_are_active(data) && dec_is_int_min(data));
}

bool	is_not_negative_decimal_number(t_data *data)
{
	if (options_are_processed_and_dec_is_int_min(data)
		|| options_are_not_active_and_dec_is_int_min(data))
	{
		print_int_min(data);
		return (false);
	}
	else if (dec_is_negative_value(data))
	{
		print_decimal_with_sign(data);
		return (false);
	}
	return (true);
}
