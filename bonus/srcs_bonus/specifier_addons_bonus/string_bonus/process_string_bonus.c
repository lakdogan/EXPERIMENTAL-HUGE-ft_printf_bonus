/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_string_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:09:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:23:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"

// calculates string length for spec struct
void    get_str_len(t_data *data)
{
    while(data->spec.string.value[data->spec.string.len] != '\0')
        data->spec.string.len++;
}

// processes string specifier and prints if basic
void    process_string(t_data *data)
{
    extract_string_va_arg(data);
    if (string_is_null(data))
            initialize_string_with_null_string(data);
    if (no_flags_and_no_options(data))
    {
        print_string(data);
        set_variadic_argument_printed_true(data);
        return ;
    }
    get_str_len(data);
}
