/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_hash_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 20:34:43 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 06:25:22 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// prints the '0x' prefix for lowercase hex
void	print_low_hex_prefix(t_data *data)
{
	size_t	i;

	i = 0;
	if (data->printdata.low_hex_prefix_printed)
		return ;
	while (i < PREFIX_CHAR_LEN)
		ft_modified_putchar(data, LOW_HEX_PREFIX[i++]);
	data->printdata.low_hex_prefix_printed = true;
}

// prints the '0X' prefix for uppercase hex
void	print_upp_hex_prefix(t_data *data)
{
	size_t	i;

	i = 0;
	while (i < PREFIX_CHAR_LEN)
		ft_modified_putchar(data, UPP_HEX_PREFIX[i++]);
}

// handles '#' flag for lowercase hex without width/precision
static void	process_low_hex_hash(t_data *data)
{
	if (data->spec.low_hex.value != ZERO_VALUE)
		print_low_hex_prefix(data);
	deactivate_hashtag(data);
	set_options_are_processed(data);
	process_low_hex(data);
}

// handles '#' flag for uppercase hex without width/precision
static void	process_upp_hex_hash(t_data *data)
{
	if (data->spec.upp_hex.value != ZERO_VALUE)
		print_upp_hex_prefix(data);
	deactivate_hashtag(data);
	set_options_are_processed(data);
	process_upp_hex(data);
}

// dispatches hash-handling based on lowercase/uppercase hex specifier
void	process_hex_hash(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_hash(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_hash(data);
}
