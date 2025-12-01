/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:05:44 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:57:42 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/utils_bonus/utils_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"

// checks if char is a digit
bool	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

// writes a char and updates count
void	ft_modified_putchar(t_data *data, unsigned char c)
{
	int	return_value;

	if (data->printdata.print_error_occured == false)
	{
		return_value = write(STDOUT_FILENO, &c, sizeof(c));
		if (return_value == WRITE_ERROR)
		{
			data->count = WRITE_ERROR;
			data->printdata.print_error_occured = true;
		}
		else
			data->count++;
	}
}

// increments printed char count
void	increment_print_count(t_data *data)
{
	data->count++;
}

// returns true if no flags or options active
bool	no_flags_and_no_options(t_data *data)
{
	return (no_flags_are_active(data) && no_format_options(data));
}

// moves format pointer forward
void	increment_format_string(t_data *data)
{
	data->format++;
}
