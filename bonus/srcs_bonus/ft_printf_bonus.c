/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:18:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/02 03:25:01 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes_bonus/ft_printf_bonus.h"

// prints formatted output with options like printf
int	ft_printf_bonus(const char *format, ...)
{
	t_data	data;

	init_data(&data, format);
	va_start(data.ap, format);
	loop_format_string(&data);
	va_end(data.ap);
	return ((int)data.count);
}

// ----------------------------------------------------
//   ft_printf_bonus - README (with 42% more chaos)
// ----------------------------------------------------
//
//   What began as a simple printf clone turned into a 
//   full-blown modular expedition into the darkest 
//   corners of my patience. There were no bonus points. 
//   I did it anyway. Because apparently, I enjoy 
//   suffering in layers of abstraction.
//
//   Along the way, I broke more things than I built, 
//   patched bugs with the grace of a caffeine-deprived 
//   raccoon, and rewrote functions I swore I'd never 
//   touch again. Some fixes were surgical. Some were 
//   duct tape and hope.
//
//   The architecture is designed to grow — like a weird 
//   pet project that keeps asking for more features 
//   while you cry softly in the background. Adding 
//   specifiers or flags? Easy. Emotional stability? 
//   Harder.
//
//   Compared to the mandatory part, this bonus version 
//   is a whole different species. The mandatory code 
//   looks like spaghetti that got into a fistfight with 
//   Norminette. It was ugly. On purpose. So you’d 
//   appreciate the glow-up.
//
//   This contrast was intentional — a visual metaphor 
//   for what happens when you actually plan things. 
//   Spoiler: they suck less.
//
//   Yes, some math is messy. No, I don't care. As long 
//   as it prints what it's told, we leave it alone. 
//   That’s the printf way.
//
//   If you made it this far, thank you. It means someone 
//   out there saw the madness, and didn’t immediately 
//   close the tab. Which is, frankly, the highest form 
//   of praise in software.
//
// ----------------------------------------------------
