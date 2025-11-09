/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_utils_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:33:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:07:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_UTILS_BONUS_H
# define PT_UTILS_BONUS_H

# include "utils_bonus.h"

bool	ft_isdigit(int c);
void	ft_modified_putchar(t_data *data, unsigned char c);
void	increment_print_count(t_data *data);
bool	no_flags_and_no_options(t_data *data);
void    increment_format_string(t_data *data);

#endif
