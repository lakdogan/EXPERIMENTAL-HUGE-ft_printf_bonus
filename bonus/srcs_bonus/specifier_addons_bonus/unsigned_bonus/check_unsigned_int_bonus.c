/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_unsigned_int_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:13:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 20:13:58 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// returns true if unsigned int value is zero
bool	unsigned_int_is_zero(t_data *data)
{
	return (data->spec.unsigned_int.value == 0);
}
