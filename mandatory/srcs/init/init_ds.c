/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_ds.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:44:13 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 17:48:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_printf.h"

// initializes flag values
static void	init_flags(t_data *data)
{
	data->fl.is_negative_number = false;
	data->fl.print_int_min = false;
	data->fl.start_print_arg = false;
	data->fl.specifier = false;
	data->fl.is_zero = false;
	data->fl.is_null_pointer = false;
	data->fl.is_null_string = false;
}

// initializes main data struct
void	init_data(t_data *data, const char *format)
{
	data->format = format;
	data->count = 0;
	init_flags(data);
}
