/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_print_ds_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 19:32:00 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:55:07 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/print_bonus/print_bonus.h"

// initializes print datastruct variables
void	init_print_ds(t_data *data)
{
	data->printdata.processed_option = false;
	data->printdata.continue_process_option = false;
	data->printdata.print_space_amount = 0;
	data->printdata.printed = false;
	data->printdata.processed_spaces = false;
	data->printdata.processed_zeros = false;
	data->printdata.low_hex_prefix_printed = false;
	data->printdata.print_null_byte = false;
	data->printdata.print_error_occured = false;
}

// reset all print-related data structures by reinitializing them
void	reset_print_ds(t_data *data)
{
	init_print_ds(data);
}
