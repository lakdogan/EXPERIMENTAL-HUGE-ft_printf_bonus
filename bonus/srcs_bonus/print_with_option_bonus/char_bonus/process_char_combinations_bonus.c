/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_char_combinations_bonus.c                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 03:07:52 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 03:08:46 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:27:39 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 03:07:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// computes width padding amount for '%c'
static void	set_print_amount_width(t_data *data)
{
	if (data->opt_format.width.value > LENGTH_OF_A_CHAR)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- LENGTH_OF_A_CHAR;
}

// handles '%c' formatting when only width is active
void	process_char_width(t_data *data)
{
	set_print_amount_width(data);
	space_padding(data, data->opt_format.width.print_amount);
	ft_modified_putchar(data, data->spec.uc.value);
}

// handles '%c' formatting when '-' and width are active
void	process_char_minus_width(t_data *data)
{
	set_print_amount_width(data);
	ft_modified_putchar(data, data->spec.uc.value);
	space_padding(data, data->opt_format.width.print_amount);
}

// handles '%c' formatting when '0' and width are active
void	process_char_zero_width(t_data *data)
{
	set_print_amount_width(data);
	zero_padding(data, data->opt_format.width.print_amount);
	ft_modified_putchar(data, data->spec.uc.value);
}
