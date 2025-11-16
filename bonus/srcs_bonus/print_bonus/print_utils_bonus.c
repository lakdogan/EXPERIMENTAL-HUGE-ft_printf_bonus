/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:32:32 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/15 21:46:57 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"

// returns true if argument already printed
bool    variadic_argument_already_printed(t_data *data)
{
    return (data->printdata.printed == true);
}

// marks variadic argument as printed
void    set_variadic_argument_printed_true(t_data *data)
{
    data->printdata.printed = true;
}

// marks variadic argument as not printed
void    reset_variadic_argument_printed(t_data *data)
{
    data->printdata.printed = false;
}
