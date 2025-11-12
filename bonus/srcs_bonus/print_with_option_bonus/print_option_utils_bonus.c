/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_option_utils_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 20:56:55 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/12 20:20:13 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"

// prints one leading space if active
void	print_space(t_data *data)
{
	if (data->printdata.print_space)
		ft_modified_putchar(data, ' ');
}

// returns true if format options have already been processed
bool	options_are_processed(t_data *data)
{
	return (data->printdata.processed_option == true);
}

// sets the processed_option flag to true
void	set_options_are_processed(t_data *data)
{
	data->printdata.processed_option = true;
}

// resets the processed_option flag to false
void	reset_options_are_processed(t_data *data)
{
	data->printdata.processed_option = false;
}
