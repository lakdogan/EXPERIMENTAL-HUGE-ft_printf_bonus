/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_literal_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:43:15 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 22:30:50 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// processes literal '%' specifier and prints it
void	process_literal(t_data *data)
{
	if (any_flag_is_active(data) || any_format_is_active(data))
		return ;
	ft_modified_putchar(data, LITERAL_SPECIFIER);
	set_variadic_argument_printed_true(data);
}
