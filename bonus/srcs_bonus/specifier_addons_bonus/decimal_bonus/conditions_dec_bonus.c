/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conditions_dec_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:51:30 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:53:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// sets flag if decimal value is negative
void	check_negative_decimal_value(t_data *data)
{
	if (dec_is_negative_value(data))
		set_negative_true(data);
}
