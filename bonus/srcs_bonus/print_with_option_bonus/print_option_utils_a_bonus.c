/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_option_utils_a_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:36:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 22:26:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_bonus/print_bonus/print_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"

// activates the flag to continue option processing after current operation
void	set_continue_with_process_option(t_data *data)
{
	data->printdata.continue_process_option = true;
}

// deactivates the continue option processing flag
void	deactivate_continue_with_process_option(t_data *data)
{
	data->printdata.continue_process_option = false;
}

// returns true if option processing should continue
bool	continue_with_process_option(t_data *data)
{
	return (data->printdata.continue_process_option == true);
}

// resets all option/specifier/process flags and values
void	reset_all(t_data *data)
{
	reset_print_ds(data);
	reset_all_formats(data);
	reset_decimal_flags(data);
	reset_options_are_processed(data);
	reset_all_specs(data);
	reset_variadic_argument_printed(data);
	reset_all_flags(data);
	deactivate_continue_with_process_option(data);
}
