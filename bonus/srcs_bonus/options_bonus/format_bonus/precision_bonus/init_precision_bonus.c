/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_precision_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:45:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 20:48:12 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// sets precision value to default
void	init_precision_value(t_data *data)
{
	data->opt_format.precision.value = ZERO_VALUE;
}

// initializes precision format data
void	init_precision(t_data *data)
{
	deactivate_precision(data);
	init_precision_value(data);
	data->opt_format.precision.print_amount = ZERO_VALUE;
}

// resets precision format data
void	reset_precision(t_data *data)
{
	init_precision(data);
}
