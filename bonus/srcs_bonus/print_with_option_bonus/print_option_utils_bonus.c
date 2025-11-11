/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_option_utils_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 20:56:55 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 22:20:24 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"

// prints one leading space if active
void	print_space(t_data *data)
{
	if (data->printdata.print_space)
		ft_modified_putchar(data, ' ');
}
