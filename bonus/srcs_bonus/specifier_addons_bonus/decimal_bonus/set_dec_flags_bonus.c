/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_flags_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:48:36 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:49:40 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// sets INT_MIN flag to true
void    set_int_min_true(t_data *data)
{
    data->spec.decimal.flag.is_int_min = true;
}

// sets negative value flag to true
void    set_negative_true(t_data *data)
{
    data->spec.decimal.flag.is_negative = true;
}

// sets sign printed flag to true
void    set_sign_printed_true(t_data *data)
{
    data->spec.decimal.flag.sign_is_printed = true;
}

// sets zero value flag to true
void    set_is_zero_true(t_data *data)
{
    data->spec.decimal.flag.is_zero = true;
}
