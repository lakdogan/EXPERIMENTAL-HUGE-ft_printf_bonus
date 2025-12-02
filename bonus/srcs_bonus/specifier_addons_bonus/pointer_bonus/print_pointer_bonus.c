/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:44:46 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/02 00:30:02 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/utils_bonus/utils_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// prints pointer address from buffer and updates count
void	print_pointer_from_buffer(t_data *data)
{
	if (data->spec.pointer.value == ZERO_VALUE)
		ft_modified_putchar(data, ZERO_CHAR);
	while (data->spec.pointer.pidx--)
		ft_modified_putchar(data,
			data->spec.pointer.print_buffer[data->spec.pointer.pidx]);
}

// prints "0x" hex prefix and updates count
void	print_hex_prefix(t_data *data)
{
	size_t	i;

	if (data->printdata.low_hex_prefix_printed)
		return ;
	i = 0;
	while (i < 2)
		ft_modified_putchar(data, PREFIX[i++]);
	data->printdata.low_hex_prefix_printed = true;
}

// fills buffer with pointer hex digits
void	fill_pointer_buffer(t_data *data)
{
	unsigned long long	n;
	int					idx;

	n = (unsigned long long)data->spec.pointer.value;
	data->spec.pointer.pidx = 0;
	while (n > 0)
	{
		idx = (n % HEXA_BASE);
		data->spec.pointer.print_buffer[data->spec.pointer.pidx++]
			= HEXA_LOWER[idx];
		n = n / HEXA_BASE;
	}
}

// prints "(nil) or 0x0 or (0x0)" style null pointer and updates count
void	print_null_pointer_adress(t_data *data)
{
	size_t	i;
	size_t	length_of_null_string;

	if (NULL_POINTER[0] == '0')
		length_of_null_string = 3;
	else
		length_of_null_string = 5;
	i = 0;
	while (i < length_of_null_string)
		ft_modified_putchar(data, NULL_POINTER[i++]);
}

// prints pointer address with hex format
void	print_pointer_adress(t_data *data)
{
	if (!zero_is_active(data))
		print_hex_prefix(data);
	fill_pointer_buffer(data);
	print_pointer_from_buffer(data);
}
