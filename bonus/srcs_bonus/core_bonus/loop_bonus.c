/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:23:33 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 19:42:22 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"
#include "../../includes_bonus/print_bonus/print_bonus.h"

// iterates through format string and prints
void	loop_format_string(t_data *data)
{
	while (*data->format)
	{
		if (*data->format == FORMAT_INTRODUCER)
		{
			increment_format_string(data);
			option_validation(data);
			specifier_validation(data);
			process_variadic_arguments(data);
			if (!variadic_argument_already_printed(data))
				print_with_options(data);
		}
		else
			print_char(data);
		if (data->count == WRITE_ERROR)
			return ;
		increment_format_string(data);
	}
}
