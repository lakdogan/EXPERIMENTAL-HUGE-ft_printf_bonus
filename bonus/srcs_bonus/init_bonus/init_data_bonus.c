/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_data_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:26:57 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:29:49 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_options_bonus/flags_bonus/flags_bonus.h"
#include "../../includes_options_bonus/format_bonus/format_bonus.h"

// sets format ptr and count to zero
static void	init_main_ds(t_data *data, const char *format)
{
	data->format = format;
	data->count = INITIAL_ZERO;
}

// initializes data, specs, flags and formats
void	init_data(t_data *data, const char *format)
{
	init_main_ds(data, format);
	init_all_specs(data);
	init_all_flags(data);
	init_all_formats(data);
}
