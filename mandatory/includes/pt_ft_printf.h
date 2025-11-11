/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_ft_printf.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:13:54 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 19:10:27 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_FT_PRINTF_H
# define PT_FT_PRINTF_H

# include "ft_printf.h"

typedef enum e_specifiers	t_specifiers;
typedef struct s_flag		t_flag;
typedef struct s_data		t_data;
void						init_data(t_data *data, const char *format);
void						loop_format_string(t_data *data);
void						specifier_validation(t_data *data);
void						print_by_specifier_type(t_data *data);
void						print_char(t_data *data);
void						print_string(t_data *data);
void						print_hexa(t_data *data);
void						print_decimal(t_data *data);
void						print_unsigned(t_data *data);
void						extract_number_and_print(t_data *data, char *buffer,
								unsigned long long n);
int							is_specifier(t_data *data);
void						ft_putchar(t_data *data, unsigned char c);
void						check_if_number_is_negative(t_data *data, int *n);
unsigned long long			set_base(t_data *data);

#endif
