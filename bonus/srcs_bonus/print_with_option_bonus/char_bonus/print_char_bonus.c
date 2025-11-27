/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:27:39 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 23:01:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// disables unsupported flags for '%c'
static void	deactivate_unused_options(t_data *data)
{
	deactivate_hashtag(data);
	deactivate_plus(data);
	deactivate_space(data);
	deactivate_precision(data);
	if (only_minus(data))
		deactivate_minus(data);
}

// top-level dispatcher for '%c' with width, minus, and zero combinations
int	print_char_with_options(t_data *data)
{
	deactivate_unused_options(data);
	if (only_width(data))
		process_char_width(data);
	else if (only_minus_width(data))
		process_char_minus_width(data);
	else if (only_zero_width(data))
		process_char_zero_width(data);
	else
	{
		set_options_are_processed(data);
		process_char(data);
	}
	reset_all(data);
	return (EXIT_SUCCESS);
}
