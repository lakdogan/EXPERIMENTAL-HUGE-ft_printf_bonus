/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_literal_combinations_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 21:54:14 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 21:58:24 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// dispatches literal ('%') formatting for width, minus+width and zero+width combinations
void	process_literal_combinations(t_data *data)
{
	if (only_width(data))
        process_literal_width(data);
    if (only_minus_width(data))
        process_literal_minus_width(data);
    if (only_zero_width(data))
        process_literal_zero_width(data);
	reset_all(data);
}
