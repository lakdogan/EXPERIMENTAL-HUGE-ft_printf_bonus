/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hex_utils_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 20:05:55 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/18 20:08:38 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

bool	low_hex_value_is_zero(t_data *data)
{
	return (data->spec.low_hex.value == 0);
}

bool	upp_hex_value_is_zero(t_data *data)
{
	return (data->spec.upp_hex.value == 0);
}
