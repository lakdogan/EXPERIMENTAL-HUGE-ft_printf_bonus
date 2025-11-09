/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_string_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:14:40 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:18:22 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// prints string from spec struct
void	print_string(t_data *data)
{
	char	*s;

	s = data->spec.string.value;
	while (*s)
		ft_modified_putchar(data, *s++);
}
