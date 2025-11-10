/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_low_hex_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 21:19:31 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_LOW_HEX_BONUS_H
# define PT_LOW_HEX_BONUS_H

# include "../specs_bonus.h"

void    init_low_hex_ds(t_data *data);
void    reset_low_hex_flag(t_data *data);

void	process_low_hex(t_data *data);

void    extract_lowercase_hex_va_arg(t_data *data);

void	print_low_hex_from_buffer(t_data *data);
void	fill_low_hex_buffer(t_data *data);
void	print_low_hex(t_data *data);



#endif
