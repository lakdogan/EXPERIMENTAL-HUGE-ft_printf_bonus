/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_char_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:26:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 15:27:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"

// processes char specifier without flags/options
void    process_char(t_data *data)
{
    extract_char_va_arg(data);
    if (!any_flag_and_format_option_is_active(data))
    {
        set_variadic_argument_printed_true(data);
        print_char(data);
        return ;
    }
}
