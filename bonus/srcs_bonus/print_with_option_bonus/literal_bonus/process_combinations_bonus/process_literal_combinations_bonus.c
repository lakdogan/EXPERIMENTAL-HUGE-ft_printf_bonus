/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_literal_combinations_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 21:54:14 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 16:02:38 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// deactivates all options that conflict with literal '%' formatting
static void	deactivate_conflicting_options(t_data *data)
{
	if (plus_is_active(data))
		deactivate_plus(data);
	if (precision_is_active(data))
		deactivate_precision(data);
	if (hashtag_is_active(data))
		deactivate_hashtag(data);
	if (space_is_active(data))
		deactivate_space(data);
	if (minus_is_active(data) && zero_is_active(data))
		deactivate_zero(data);
}

// dispatches literal ('%') formatting for width,
//	minus+width and zero+width combinations
void	process_literal_combinations(t_data *data)
{
	deactivate_conflicting_options(data);
	if (only_width(data))
		process_literal_width(data);
	else if (only_minus_width(data))
		process_literal_minus_width(data);
	else if (only_zero_width(data) || only_zero(data))
		process_literal_zero_width(data);
	else if (!variadic_argument_already_printed(data))
		process_literal(data);

	reset_all(data);
}
