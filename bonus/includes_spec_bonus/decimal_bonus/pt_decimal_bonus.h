/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_decimal_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:27 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:31:57 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_DECIMAL_BONUS_H
# define PT_DECIMAL_BONUS_H

# include "../specs_bonus.h"

void    init_decimal_ds(t_data *data);
void    reset_decimal_flags(t_data *data);

void    process_decimal(t_data *data);

void    extract_decimal_va_arg(t_data *data);
void    get_decimal_digit_len(t_data *data);
void    convert_negative_to_positive_dec(t_data *data);

#endif