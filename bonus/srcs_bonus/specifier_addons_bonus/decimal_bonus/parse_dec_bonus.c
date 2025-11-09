/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_dec_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:30:56 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:32:19 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// extracts decimal value from va_list
void    extract_decimal_va_arg(t_data *data)
{
    data->spec.decimal.value = va_arg(data->ap, int);
}

// gets number of digits in decimal value
void    get_decimal_digit_len(t_data *data)
{
    data->spec.decimal.len = int_len(data->spec.decimal.value);
}

// converts negative decimal to positive
void    convert_negative_to_positive_dec(t_data *data)
{
    data->spec.decimal.value *= BY_MINUS_SIGN;
}
