/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_string_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:58 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:15:04 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_STRING_BONUS_H
# define PT_STRING_BONUS_H

# include "../specs_bonus.h"

void	init_string_ds(t_data *data);
void	reset_string_flag(t_data *data);

void    get_str_len(t_data *data);
void    process_string(t_data *data);

void    initialize_string_with_null_string(t_data *data);
bool    string_is_null(t_data *data);
void    extract_string_va_arg(t_data *data);

void    print_string(t_data *data);

#endif
