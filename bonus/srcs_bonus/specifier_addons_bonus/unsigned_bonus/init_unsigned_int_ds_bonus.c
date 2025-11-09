/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_unsigned_int_ds_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:11:08 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:00:03 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// resets unsigned int specifier flags
void    reset_unsigned_int_flags(t_data *data)
{
    data->spec.unsigned_int.flag.sign_is_printed = false;
    data->spec.unsigned_int.flag.print_sign = false;
    data->spec.unsigned_int.flag.is_zero = false;
}

// initializes unsigned_int specifier data struct
void    init_unsigned_int_ds(t_data *data)
{
    data->spec.unsigned_int.len = 0;
    data->spec.unsigned_int.pidx = 0;
    reset_unsigned_int_flags(data);
}
