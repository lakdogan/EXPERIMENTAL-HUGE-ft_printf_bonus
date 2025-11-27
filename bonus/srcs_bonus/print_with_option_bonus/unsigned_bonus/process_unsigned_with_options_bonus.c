/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_unsigned_with_options_bonus.c              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 20:47:22 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/24 21:09:31 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// disables unsupported or conflicting flags for '%u'
static void	deactivate_conflicting_options(t_data *data)
{
	deactivate_plus(data);
	deactivate_hashtag(data);
	deactivate_space(data);
	if (only_minus(data))
		deactivate_minus(data);
	if ((precision_is_active(data) && zero_is_active(data)) || only_zero(data))
		deactivate_zero(data);
	if (hashtag_is_active(data))
		deactivate_hashtag(data);
}

// top-level dispatcher for '%u' formatting with width, zero,
//	minus and precision combinations
void	process_unsigned_combinations(t_data *data)
{
	deactivate_conflicting_options(data);
	if (only_width(data) || only_zero_width(data))
		process_unsigned_width(data);
	else if (only_width_precision(data) || only_precision(data))
		process_unsigned_width_precision(data);
	else if (only_minus_width_precision(data) || only_minus_width(data))
		process_unsigned_minus_width_precision(data);
	// else if (only_minus_width(data))
	// 	process_unsigned_minus_width(data);
	// else if (only_zero_width(data))
	// 	process_unsigned_zero_width(data);
	// else if (only_precision(data))
	// 	process_unsigned_precision(data);
	else
	{
		set_options_are_processed(data);
		process_unsigned_int(data);
	}
	reset_all(data);
}
