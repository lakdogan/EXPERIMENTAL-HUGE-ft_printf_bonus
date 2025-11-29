/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_decimal_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:27 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/29 14:28:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_DECIMAL_BONUS_H
# define PT_DECIMAL_BONUS_H

# include "../specs_bonus.h"

void	init_decimal_ds(t_data *data);
void	reset_decimal_flags(t_data *data);

void	process_decimal(t_data *data);

void	extract_decimal_va_arg(t_data *data);
void	get_decimal_digit_len(t_data *data);
void	convert_negative_to_positive_dec(t_data *data);

bool	dec_is_negative_value(t_data *data);
bool	sign_is_printed(t_data *data);
bool	dec_is_int_min(t_data *data);
bool	dec_is_zero(t_data *data);
bool	check_if_sign_is_printed(t_data *data);

void	print_decimal_from_buffer(t_data *data);
void	fill_decimal_buffer(t_data *data);
void	print_int_min(t_data *data);
void	print_decimal_value(t_data *data);
void	print_negative_sign_only(t_data *data);

void	print_zero_decimal_value(t_data *data);
void	print_negative_sing(t_data *data);
void	print_positive_sign(t_data *data);
void	print_decimal_with_sign(t_data *data);
void	print_sign(t_data *data);

void	set_int_min_true(t_data *data);
void	set_negative_true(t_data *data);
void	set_sign_printed_true(t_data *data);
void	set_is_zero_true(t_data *data);

void	check_negative_decimal_value(t_data *data);

bool	options_are_active(t_data *data);
bool	have_to_process_options(t_data *data);
bool	options_are_processed_and_dec_is_int_min(t_data *data);
bool	options_are_not_active_and_dec_is_int_min(t_data *data);
bool	is_not_negative_decimal_number(t_data *data);

void	deactivate_minus_if_no_format_options(t_data *data);
void	get_decimal_data(t_data *data);

#endif