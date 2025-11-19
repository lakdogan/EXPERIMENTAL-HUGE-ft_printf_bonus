/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:27:39 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 20:03:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"

// calculates space padding for char
static void	set_spaces_and_calculate_amount_for_char(t_data *data)
{
	data->printdata.print_padding_space = true;
	if (data->opt_format.width.value >= data->spec.uc.len)
		data->printdata.print_space_amount = data->opt_format.width.value
			- data->spec.uc.len;
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
}

// fills printdata struct for char output
static void	fill_char_printdata(t_data *data)
{
	if (width_is_active(data)
		&& data->opt_format.width.value > data->spec.uc.len)
		set_spaces_and_calculate_amount_for_char(data);
}

// prints char with spaces before it
static void	print_char_with_spaces_in_front(t_data *data)
{
	if (data->printdata.processed_spaces == false)
		space_padding(data, data->printdata.print_space_amount);
	ft_modified_putchar(data, data->spec.uc.value);
}

// prints char with spaces after it
static void	print_char_with_spaces_after(t_data *data)
{
	ft_modified_putchar(data, data->spec.uc.value);
	if (data->printdata.processed_spaces == false)
		space_padding(data, data->printdata.print_space_amount);
}

// prints char according to width and minus flag
int	print_char_with_options(t_data *data)
{
	fill_char_printdata(data);
	if (!minus_is_active(data))
		print_char_with_spaces_in_front(data);
	if (minus_is_active(data))
		print_char_with_spaces_after(data);
	return (EXIT_SUCCESS);
}
