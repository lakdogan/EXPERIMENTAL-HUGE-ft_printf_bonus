/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_op_combinations_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:20:35 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/14 21:05:13 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"

// // processes width/precision and flag combinations
// static void	process_combinations_d(t_data *data)
// {
// 	if (only_minus_plus_width(data))
// 		process_only_minus_plus_width(data);
// 	else if (only_minus_space_width(data))
// 		process_only_minus_space_width(data);
// 	else if (only_space_zero_width(data))
// 		process_only_space_zero_width(data);
// }

// // handles extended decimal option combinations
// static void	process_combinations_c(t_data *data)
// {
// 	if (only_plus_precision(data))
// 		process_only_plus_precision(data);
// 	else if (only_space_precision(data))
// 		process_only_space_precision(data);
// 	else if (only_plus_width(data))
// 		process_only_plus_width(data);
// 	else if (only_space_width(data))
// 		process_only_space_width(data);
// 	else if (only_minus_width(data))
// 		process_only_minus_width(data);
// 	else
// 		process_combinations_d(data);
// }

// // processes zero, plus, space, and precision flags
// static void	process_combinations_b(t_data *data)
// {
// 	if (only_zero_width(data))
// 		process_only_zero_width(data);
// 	else if (only_plus_zero_width(data))
// 		process_only_plus_zero_width(data);
// 	else if (only_precision(data))
// 		process_only_precision(data);
// 	else if (only_plus(data))
// 		process_only_plus(data);
// 	else if (only_space(data))
// 		process_only_space(data);
// 	else
// 		process_combinations_c(data);
// }

// top-level decimal combination processor
void	process_combinations_a(t_data *data)
{
	if (only_width(data))
		process_only_width(data);
	// else if (only_width_precision(data))
	// 	process_only_width_precision(data);
	// else if (only_minus_width_precision(data))
	// 	process_only_minus_width_precision(data);
	// else if (only_plus_width_precision(data))
	// 	process_only_plus_width_precision(data);
	// else if (only_space_width_precision(data))
	// 	process_only_space_width_precision(data);
	// else
	// 	process_combinations_b(data);
}
