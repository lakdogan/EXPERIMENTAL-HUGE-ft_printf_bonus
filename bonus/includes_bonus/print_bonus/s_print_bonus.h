/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_print_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:34:26 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 23:35:06 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_PRINT_BONUS_H
# define S_PRINT_BONUS_H

typedef struct s_print_data
{
	int						print_zero_amount;
	int						print_space_amount;
	int						print_zero_after_sign_amount;
	int						value_print_len;
	unsigned char			print_c;
	char					*print_s;
	bool					print_padding_space;
	bool					print_padding_zero;
	bool					print_space;
	bool					print_up_hex_prefix;
	bool					print_low_hex_prefix;
	bool					print_sign;
	bool					left_alignment;
	bool					printed;
	bool					processed_option;
	bool					continue_process_option;
	bool					processed_spaces;
	bool					processed_zeros;
	bool					low_hex_prefix_printed;
	bool					print_null_byte;
	bool					print_error_occured;

}							t_print_data;

#endif
