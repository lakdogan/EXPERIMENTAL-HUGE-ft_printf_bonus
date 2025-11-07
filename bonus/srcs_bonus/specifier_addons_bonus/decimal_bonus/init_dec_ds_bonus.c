/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_dec_ds_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:58:59 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:00:09 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// sets all decimal flags to false
void    set_decimal_flags_false(t_data *data)
{
    data->spec.decimal.flag.sign_is_printed = false;
    data->spec.decimal.flag.is_int_min = false;
    data->spec.decimal.flag.print_sign = false;
    data->spec.decimal.flag.is_negative = false;
    data->spec.decimal.flag.print_int_min = false;
    data->spec.decimal.flag.is_zero = false;
}

// initializes decimal specifier data struct
void    init_decimal_ds(t_data *data)
{
    data->spec.decimal.len = 0;
    data->spec.decimal.pidx = 0;
    set_decimal_flags_false(data);
}
