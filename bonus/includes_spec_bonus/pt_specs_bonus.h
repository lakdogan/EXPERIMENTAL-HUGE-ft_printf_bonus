/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_specs_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:28 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/18 20:08:08 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_SPECS_BONUS_H
# define PT_SPECS_BONUS_H

# include "./literal_bonus/pt_literal_bonus.h"
# include "char_bonus/pt_char_bonus.h"
# include "decimal_bonus/pt_decimal_bonus.h"
# include "low_hex_bonus/pt_low_hex_bonus.h"
# include "pointer_bonus/pt_pointer_bonus.h"
# include "string_bonus/pt_string_bonus.h"
# include "unsigned_int_bonus/pt_unsigned_int_bonus.h"
# include "upp_hex_bonus/pt_upp_hex_bonus.h"

void	init_all_specs(t_data *data);
void	reset_all_specs(t_data *data);

int		is_specifier(t_data *data);

void	specifier_validation(t_data *data);

bool	upp_hex_value_is_zero(t_data *data);
bool	low_hex_value_is_zero(t_data *data);

#endif
