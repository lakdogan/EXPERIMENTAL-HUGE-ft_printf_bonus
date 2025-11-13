/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_print_ds_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 19:32:00 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/13 22:08:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/print_bonus/print_bonus.h"

// initializes print datastruct variables
void    init_print_ds(t_data *data)
{
    data->printdata.processed_option = false;
    data->printdata.continue_process_option = false;
    data->printdata.print_space_amount = 0;
    data->printdata.printed = false;
}
