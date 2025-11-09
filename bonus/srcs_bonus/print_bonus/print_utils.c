/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:32:32 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 15:37:51 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"

bool    variadic_argument_already_printed(t_data *data)
{
    return (data->printdata.printed == true);
}

void    set_variadic_argument_printed_true(t_data *data)
{
    data->printdata.printed = true;
}
