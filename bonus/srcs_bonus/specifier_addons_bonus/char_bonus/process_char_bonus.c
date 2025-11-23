/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_char_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:26:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 03:01:10 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// extracts char argument from va_list
static void	extract_char_va_arg(t_data *data)
{
	data->spec.uc.value = va_arg(data->ap, int);
}

// processes char specifier without flags/options
void	process_char(t_data *data)
{
	if (!options_are_processed(data))
		extract_char_va_arg(data);
	if (any_flag_is_active(data) || any_format_is_active(data))
		return ;
	ft_modified_putchar(data, data->spec.uc.value);
	set_variadic_argument_printed_true(data);
}
