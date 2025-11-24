/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_string_with_options_bonus.c                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:25:21 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/24 20:35:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// disables flags that are invalid for string formatting ('%s')
static void	deactivate_conflicting_options_for_string(t_data *data)
{
	deactivate_zero(data);
	deactivate_plus(data);
	deactivate_space(data);
	deactivate_hashtag(data);
	if (!width_is_active(data))
		deactivate_minus(data);
}

// top-level dispatcher for '%s' handling with width, minus,
//	precision and combinations
int	print_string_with_options(t_data *data)
{
	deactivate_conflicting_options_for_string(data);
	if (only_width(data))
		process_string_width(data);
	else if (only_minus_width(data))
		process_string_minus_width(data);
	else if (only_precision(data))
		process_string_precision(data);
	else if (only_width_precision(data))
		process_string_width_precision(data);
	else if (only_minus_width_precision(data))
		process_string_minus_width_precision(data);
	// else
	// {
	// 	set_options_are_processed(data);
	// 	process_string(data);
	// }
	reset_all(data);
    return (EXIT_SUCCESS);
}
