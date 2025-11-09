/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_width_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:44:32 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 13:48:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// activates width option flag
void	set_width_active(t_data *data)
{
	data->opt_format.width.flag.active = true;
}

// sets width option value
void	set_width_value(t_data *data)
{
	data->opt_format.width.value = NOT_EXISTING;
}
