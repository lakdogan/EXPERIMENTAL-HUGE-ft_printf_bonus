/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_print_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:36:58 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:46:21 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_PRINT_BONUS_H
# define PT_PRINT_BONUS_H

# include "print_bonus.h"

bool	variadic_argument_already_printed(t_data *data);
void	set_variadic_argument_printed_true(t_data *data);
void	reset_variadic_argument_printed(t_data *data);
void	reset_all(t_data *data);

void	init_print_ds(t_data *data);
void	reset_print_ds(t_data *data);

void	print_space(t_data *data);
bool	options_are_processed(t_data *data);
void	set_options_are_processed(t_data *data);
void	reset_options_are_processed(t_data *data);

void	set_continue_with_process_option(t_data *data);
void	deactivate_continue_with_process_option(t_data *data);
bool	continue_with_process_option(t_data *data);

// char start
void	print_with_options(t_data *data);
int		print_char_with_options(t_data *data);

void	process_char_width(t_data *data);
void	process_char_minus_width(t_data *data);
void	process_char_zero_width(t_data *data);
// char end
// dec start
int		print_decimal_with_options(t_data *data);
void	print_dec_with_zeros_in_front(t_data *data);
void	print_dec_with_spaces_after(t_data *data);
void	print_dec_with_spaces_in_front(t_data *data);
void	exec_sign_print(t_data *data);

void	set_spaces_and_zeros_and_calculate_amount(t_data *data);
void	set_spaces_and_calculate_amount_for_dec(t_data *data);
void	fill_dec_printdata(t_data *data);

void	process_combinations_a(t_data *data);

bool	width_value_is_greater_then_precision_value(t_data *data);
bool	width_value_is_greater_then_decimal_len(t_data *data);
bool	is_space_for_width_option(t_data *data);
bool	precision_value_is_greater_then_decimal_len(t_data *data);
bool	decimal_and_precision_are_both_zero(t_data *data);

bool	width_print_amount_is_greater_zero(t_data *data);
bool	width_is_greater_equal_prec_and_dec_len_and_sign(t_data *data);
bool	width_greater_or_equal_precision(t_data *data);
bool	width_is_greater_or_equal_dec_len(t_data *data);
bool	width_is_greater_equal_prec_and_dec_len(t_data *data);

bool	width_is_greater_prec_and_dec_len(t_data *data);

void	calculate_print_amounts_a(t_data *data);
void	calculate_dec_width_substract_precision_print_amount(t_data *data);
void	calculate_dec_width_substract_dec_len_print_amount(t_data *data);

void	deactivate_unused_process_dec_options(t_data *data);

void	process_only_width(t_data *data);

void	process_only_width_precision(t_data *data);

void	set_amount_for_precision(t_data *data);

void	set_amount_for_width(t_data *data);

void	process_combinations_a(t_data *data);
void	process_only_width(t_data *data);

void	process_only_width_precision(t_data *data);
void	correct_zero_print_amount_if_need(t_data *data);
bool	process_zero_decimal_value_and_precision(t_data *data);
bool	decimal_and_precision_are_both_zero(t_data *data);
bool	precision_is_greater_than_width(t_data *data);

void	process_only_minus_width_precision(t_data *data);
void	correct_space_print_amount_if_need(t_data *data);
bool	precision_value_is_equal_dec_len(t_data *data);

void	adjust_prints(t_data *data);
void	correct_zero_print_amount_if_need(t_data *data);

void	process_only_plus_width_precision(t_data *data);
void	handle_plus_flag(t_data *data);
bool	decimal_value_is_zero_or_positive(t_data *data);

void	process_only_space_width_precision(t_data *data);
bool	width_value_equal_precision_value(t_data *data);

void	process_only_zero_width(t_data *data);

void	process_only_plus_zero_width(t_data *data);

void	process_only_precision(t_data *data);

void	process_only_plus(t_data *data);

void	process_only_space(t_data *data);

void	process_only_plus_precision(t_data *data);

void	process_only_space_precision(t_data *data);

void	process_only_plus_width(t_data *data);

void	process_only_space_width(t_data *data);

void	process_only_minus_width(t_data *data);

void	process_only_minus_plus_width(t_data *data);

void	process_only_minus_space_width(t_data *data);

void	process_only_space_zero_width(t_data *data);

void	process_only_minus_plus_width_precision(t_data *data);

void	process_only_minus_space_width_precision_bonus(t_data *data);

// dec end
// hex start
int		print_hex_with_options(t_data *data);
int		print_low_hex_with_options(t_data *data);

int		print_upp_hex_with_options(t_data *data);

void	process_hex_combinations_a(t_data *data);

void	set_amount_for_precision_low_hex(t_data *data);
void	set_amount_for_precision_upp_hex(t_data *data);

void	set_amount_for_width_low_hex(t_data *data);
void	set_amount_for_width_upp_hex(t_data *data);

void	set_amount_for_precision(t_data *data);

void	process_hex_width(t_data *data);

void	process_hex_precision(t_data *data);

void	print_low_hex_prefix(t_data *data);
void	print_upp_hex_prefix(t_data *data);
void	process_hex_hash(t_data *data);

void	process_hex_width_precision(t_data *data);

void	init_width_print_amount_low_hex(t_data *data);
void	apply_hash_adjustment_low_hex(t_data *data);
void	apply_precision_shrink_low_hex(t_data *data);
void	override_width_precision_low_hex(t_data *data);
void	handle_extreme_cases_low_hex(t_data *data);

void	init_width_print_amount_upp_hex(t_data *data);
void	apply_hash_adjustment_upp_hex(t_data *data);
void	apply_precision_shrink_upp_hex(t_data *data);
void	override_width_precision_upp_hex(t_data *data);
void	handle_extreme_cases_upp_hex(t_data *data);

void	process_hex_hash_width(t_data *data);

void	process_hex_hash_precision(t_data *data);

void	process_hex_zero_hash_width(t_data *data);

void	process_hex_zero_width(t_data *data);

void	process_hex_minus_width(t_data *data);

void	process_hex_minus_width_precision(t_data *data);

void	process_hex_hash_width_precision(t_data *data);

void	process_hex_minus_hash_width(t_data *data);

void	process_hex_minus_hash_width_precision(t_data *data);
// hex end
// start literal
int		print_literal_with_options(t_data *data);

void	process_literal_combinations(t_data *data);

void	process_literal_width(t_data *data);

void	set_amount_print_amount_literal(t_data *data);

void	process_literal_minus_width(t_data *data);

void	process_literal_zero_width(t_data *data);

// end literal
// start pointer
int		print_pointer_with_options(t_data *data);

void	process_pointer_width(t_data *data);
void	process_pointer_minus_width(t_data *data);
void	process_pointer_zero_width(t_data *data);
void	set_point_width_print_amount(t_data *data);

void	process_pointer_minus_width_precision(t_data *data);
void	process_pointer_null_case(t_data *data);
// end pointer
// start string
int		print_string_with_options(t_data *data);

void	process_string_width(t_data *data);
void	process_string_minus_width(t_data *data);
void	process_string_precision(t_data *data);
void	process_string_width_precision(t_data *data);
void	process_string_minus_width_precision(t_data *data);

void	set_string_width_print_amount(t_data *data);
void	print_string_by_precision(t_data *data, size_t print_amount);
void	set_string_precision_print_amount(t_data *data);
void	set_string_width_with_precision_print_amount(t_data *data);
// end string
// start unsigned
int		print_unsigned_with_options(t_data *data);
void	process_unsigned_combinations(t_data *data);

void	set_unsigned_width_print_amount(t_data *data);

bool	is_space_for_width_option_unsigned(t_data *data);
bool	width_value_is_greater_then_unsigned_int_len(t_data *data);
bool	precision_value_is_greater_then_unsigned_int_len(t_data *data);

void	process_unsigned_width(t_data *data);
void	process_unsigned_width_precision(t_data *data);
bool	process_zero_unsigned_int_value_and_precision(t_data *data);
bool	unsigned_int_and_precision_are_both_zero(t_data *data);

void	set_unsigned_precision_print_amount(t_data *data);

void	process_unsigned_minus_width_precision(t_data *data);

void	adjust_width_if_precision_is_active(t_data *data);

bool	u_width_is_greater_equal_precision(t_data *data);
bool	u_width_is_greater_equal_prec_unsigned_int_len(t_data *data);
bool	unsigned_int_is_zero(t_data *data);
bool	u_width_is_greater_equal_u_len(t_data *data);
bool	u_is_zero(t_data *data);
// end unsigned
// option cases dec
void	adjust_when_precision_greater_than_width(t_data *data);
void	adjust_prints_for_space(t_data *data);
void	decrement_width_for_prec_zero_width_gt_declen(t_data *data);
void	increment_width_for_prec_zero_nonzero_value(t_data *data);
void	decrement_width_for_negative(t_data *data);

void	print_leading_space_if_needed(t_data *data);
void	adjust_when_width_eq_prec_non_negative(t_data *data);
void	adjust_when_zero_and_prec_gt_width(t_data *data);
void	adjust_special_case_negative_width_prec_relation(t_data *data);
void	adjust_when_width_gt_declen_negative(t_data *data);

void	clamp_width_print_amount_to_zero_if_too_small(t_data *data);
void	adjust_for_prec_zero_and_value_zero(t_data *data);
void	adjust_for_prec_zero_width_gt_declen_nonzero(t_data *data);
void	print_space_dec_is_greater_width_prec(t_data *data);

#endif
