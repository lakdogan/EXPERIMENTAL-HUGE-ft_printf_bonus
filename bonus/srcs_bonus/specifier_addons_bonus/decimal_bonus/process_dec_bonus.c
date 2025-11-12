/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:26:21 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/12 19:18:06 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"

// // processes decimal specifier and prints value
// void    process_decimal(t_data *data)
// {
//     extract_decimal_va_arg(data);
//     if (no_flags_and_no_options(data))
//     {
//         if (dec_is_int_min(data))
//             print_int_min(data);
//         else if (dec_is_negative_value(data))
//             print_decimal_with_sign(data);
//         else
//             print_decimal_value(data);
//         set_variadic_argument_printed_true(data);
//         return ;
//     }
//     check_negative_decimal_value(data);
//     get_decimal_digit_len(data);
// }

void    process_decimal(t_data *data)
{
    extract_decimal_va_arg(data);
	if (any_flag_is_active(data) || any_format_is_active(data))
    {
        check_negative_decimal_value(data);
        get_decimal_digit_len(data);
		return ;
    }
    if (dec_is_int_min(data))
        print_int_min(data);
    else if (dec_is_negative_value(data))
        print_decimal_with_sign(data);
    else
        print_decimal_value(data);
    set_variadic_argument_printed_true(data);
}
