/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_pointer_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:47 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 20:45:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_POINTER_H
# define PT_POINTER_H

# include "../specs_bonus.h"

void    init_pointer_ds(t_data *data);
void    reset_pointer_flag(t_data *data);

void	process_pointer(t_data *data);

void	extract_pointer_adress_va_arg(t_data *data);
void	set_pointer_len(t_data *data);
size_t	ft_get_pointer_adress_char_len(void *p);

bool    pointer_adress_is_null(t_data *data);

void	print_pointer_from_buffer(t_data *data);
void	print_hex_prefix(t_data *data);
void	fill_pointer_buffer(t_data *data);
void	print_null_pointer_adress(t_data *data);
void	print_pointer_adress(t_data *data);

#endif


void	print_pointer_from_buffer(t_data *data);

// prints "0x" hex prefix
void	print_hex_prefix(t_data *data);

// fills buffer with pointer hex digits
void	fill_pointer_buffer(t_data *data);

// prints "(nil)" style null pointer
void	print_null_pointer_adress(t_data *data);

// prints pointer address with hex format
void	print_pointer_adress(t_data *data);
