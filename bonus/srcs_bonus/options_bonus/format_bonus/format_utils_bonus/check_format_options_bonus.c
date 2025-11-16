/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_format_options_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:11:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/16 21:59:16 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// true if only width option is set
bool	only_width_format(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data));
}

// // true if only precision option is set
// bool	only_precision(t_data *data)
// {
// 	return (!width_is_active(data) && precision_is_active(data));
// }

// true if width and precision are zero
bool	both_options_zero(t_data *data)
{
	return (width_value_is_zero(data) && precision_value_is_zero(data));
}

// true if any format option is active
bool	any_format_is_active(t_data *data)
{
	return (width_is_active(data) || precision_is_active(data));
}
