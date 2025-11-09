/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_all_format_status_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 14:09:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 14:15:55 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// true if both width and precision are set
bool	all_format_options(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data));
}

// true if neither width nor precision is set
bool	no_format_options(t_data *data)
{
	return (!all_format_options(data));
}
