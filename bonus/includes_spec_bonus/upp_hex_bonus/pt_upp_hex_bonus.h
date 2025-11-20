/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_upp_hex_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:17 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:19:09 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_UPP_HEX_BONUS_H
# define PT_UPP_HEX_BONUS_H

# include "../specs_bonus.h"

void	init_upp_hex_ds(t_data *data);
void	reset_upp_hex_flag(t_data *data);

void	process_upp_hex(t_data *data);

void	extract_uppercase_hex_va_arg(t_data *data);

void	print_upp_hex_from_buffer(t_data *data);
void	fill_upp_hex_buffer(t_data *data);
void	print_upp_hex(t_data *data);

#endif
