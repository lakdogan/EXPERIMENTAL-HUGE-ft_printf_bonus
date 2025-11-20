/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_utils_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:33:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:33:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_UTILS_BONUS_H
# define PT_UTILS_BONUS_H

# include "utils_bonus.h"

typedef struct s_data	t_data;
bool					ft_isdigit(int c);
void					ft_modified_putchar(t_data *data, unsigned char c);
void					increment_print_count(t_data *data);
bool					no_flags_and_no_options(t_data *data);
void					increment_format_string(t_data *data);

size_t					ft_strlcpy(char *dst, const char *src, size_t dstsize);
void					extract_value(const char *src, size_t *dst);
size_t					ft_atozu(const char *str);
size_t					int_len(int n);
size_t					size_t_len(size_t n);

#endif
