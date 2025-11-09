/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_dec_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:33:29 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:46:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// true if decimal value is negative
bool    dec_is_negative_value(t_data *data)
{
    return (data->spec.decimal.value < 0);
}

// true if sign has been printed
bool    sign_is_printed(t_data *data)
{
    return (data->spec.decimal.flag.sign_is_printed == true);
}

// true if decimal value equals INT_MIN
bool    dec_is_int_min(t_data *data)
{
    return (data->spec.decimal.value == INT_MIN);
}

// true if decimal value is zero
bool    dec_is_zero(t_data *data)
{
    return (data->spec.decimal.value == 0);
}

// returns true if sign already printed
bool    check_if_sign_is_printed(t_data *data)
{
    return (data->spec.decimal.flag.sign_is_printed == true);
}
