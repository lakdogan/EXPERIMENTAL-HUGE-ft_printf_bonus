/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_literal_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 21:31:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 23:32:25 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// prints literal according to width and minus flag
int	print_literal_with_options(t_data *data)
{
	process_literal_combinations(data);
    return(EXIT_SUCCESS);
}
