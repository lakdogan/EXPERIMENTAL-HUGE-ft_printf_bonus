/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_plus_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 22:37:05 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 21:15:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when only '+' flag is active
void	process_only_plus(t_data *data)
{
	data->spec.decimal.flag.sign_is_printed = false;
	print_sign(data);
	set_options_are_processed(data);
	deactivate_plus(data);
	process_decimal(data);
}
