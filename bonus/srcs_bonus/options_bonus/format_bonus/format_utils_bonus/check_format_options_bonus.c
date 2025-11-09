/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_format_options_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:11:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:13:40 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// true if only width option is set
bool	only_width(t_data *data)
{
	return (width_option_true(data) && !precision_option_true(data));
}

// true if only precision option is set
bool	only_precision(t_data *data)
{
	return (!width_option_true(data) && precision_option_true(data));
}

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
