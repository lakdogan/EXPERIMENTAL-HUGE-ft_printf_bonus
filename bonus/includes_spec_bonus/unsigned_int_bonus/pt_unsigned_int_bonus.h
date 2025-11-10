/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_unsigned_int_bonus.h                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:08 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 20:29:32 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_UNSIGNED_INT_BONUS_H
# define PT_UNSIGNED_INT_BONUS_H

# include "../specs_bonus.h"

void    init_unsigned_int_ds(t_data *data);
void    reset_unsigned_int_flags(t_data *data);

void    process_unsigned_int(t_data *data);

bool    unsigned_int_is_zero(t_data *data);

void	print_zero_unsigned_int_value(t_data *data);
void	print_unsigned_int_from_buffer(t_data *data);
void	fill_unsigned_int_buffer(t_data *data);
void	print_unsigned_int(t_data *data);

void    extract_unsigned_int_va_arg(t_data *data);

#endif
