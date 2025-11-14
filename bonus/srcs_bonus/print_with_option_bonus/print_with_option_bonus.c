/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_with_option_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:23:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/13 22:27:15 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_bonus/print_bonus/print_bonus.h"
#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"

// prints argument using active format options
void	print_with_options(t_data *data)
{
	if (print_char_with_options(data))
		return ;
	print_decimal_with_options(data);
		return ;
}
