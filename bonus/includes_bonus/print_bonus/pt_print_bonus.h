/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_print_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:36:58 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 19:39:25 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_PRINT_BONUS_H
# define PT_PRINT_BONUS_H

#include "print_bonus.h"

bool    variadic_argument_already_printed(t_data *data);
void    set_variadic_argument_printed_true(t_data *data);

void    print_with_options(t_data *data);
void	print_char_with_options(t_data *data);

#endif
