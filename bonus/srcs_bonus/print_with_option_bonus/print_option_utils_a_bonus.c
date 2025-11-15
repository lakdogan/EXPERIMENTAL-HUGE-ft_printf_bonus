/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_option_utils_a_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:36:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/15 20:28:10 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"

// activates the flag to continue option processing after current operation
void	set_continue_with_process_option(t_data *data)
{
	data->printdata.continue_process_option = true;
}

// deactivates the continue option processing flag
void    deactivate_continue_with_process_option(t_data *data)
{
    data->printdata.continue_process_option = false;
}

// returns true if option processing should continue
bool    continue_with_process_option(t_data *data)
{
    return (data->printdata.continue_process_option == true);
}

