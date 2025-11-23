#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

static void	test_char_valid_options(void)
{
	int		org;
	int		bonus;
	char	c1 = 'A';
	char	c2 = 'Z';
	char	c_null = '\0';

	printf("============================================================\n");
	printf("=================   %%c VALID OPTIONS TEST   ================\n");
	printf("============================================================\n\n");

	/* 1) Plain %c */
	printf("C1: plain %%c\n");
	org = printf("C1: |%c| |%c|\n", c1, c2);
	bonus = ft_printf_bonus("C1: |%c| |%c|\n", c1, c2);
	printf("C1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Mehrere %c in einer Zeile */
	printf("C2: multiple %%c in one format\n");
	org = printf("C2: |%c%c%c| |[%c]-[%c]-[%c]|\n", 'A', 'B', 'C', 'X', 'Y', 'Z');
	bonus = ft_printf_bonus("C2: |%c%c%c| |[%c]-[%c]-[%c]|\n", 'A', 'B', 'C', 'X', 'Y', 'Z');
	printf("C2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Width only */
	printf("C3: width only\n");
	org = printf("C3: |%5c| |%10c| |%2c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C3: |%5c| |%10c| |%2c|\n", c1, c1, c1);
	printf("C3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Width only mit verschiedenen Characters */
	printf("C4: width only with different chars\n");
	org = printf("C4: |%5c| |%5c| |%5c|\n", 'X', '0', '*');
	bonus = ft_printf_bonus("C4: |%5c| |%5c| |%5c|\n", 'X', '0', '*');
	printf("C4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Minus + width (left aligned) */
	printf("C5: minus + width\n");
	org = printf("C5: |%-5c| |%-10c| |%-2c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C5: |%-5c| |%-10c| |%-2c|\n", c1, c1, c1);
	printf("C5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Minus + width mit verschiedenen Characters */
	printf("C6: minus + width with different chars\n");
	org = printf("C6: |%-5c| |%-5c| |%-5c|\n", 'X', '0', '*');
	bonus = ft_printf_bonus("C6: |%-5c| |%-5c| |%-5c|\n", 'X', '0', '*');
	printf("C6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Width mit Text davor/dahinter */
	printf("C7: width with surrounding text\n");
	org = printf("C7: |XXX%5cYYY| |A%-5cB| |__%10c__|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C7: |XXX%5cYYY| |A%-5cB| |__%10c__|\n", c1, c1, c1);
	printf("C7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Big width */
	printf("C8: big width\n");
	org = printf("C8: |%20c| |%-20c|\n", c1, c1);
	bonus = ft_printf_bonus("C8: |%20c| |%-20c|\n", c1, c1);
	printf("C8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) NUL-Char (\0) mit validen Optionen */
	printf("C9: NUL character (\\0) with valid options\n");

	org = printf("C9-1: plain: before|%c|after\n", c_null);
	bonus = ft_printf_bonus("C9-1: plain: before|%c|after\n", c_null);
	printf("C9-1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C9-2: width: |%5c|\n", c_null);
	bonus = ft_printf_bonus("C9-2: width: |%5c|\n", c_null);
	printf("C9-2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C9-3: minus+width: |%-5c|\n", c_null);
	bonus = ft_printf_bonus("C9-3: minus+width: |%-5c|\n", c_null);
	printf("C9-3: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%c VALID OPTIONS TEST  ===============\n\n");
}

static void	test_pointer_valid_options(void)
{
	int   org;
	int   bonus;

	int   a = 123;
	char  b = 'B';
	long  c = 0xABCDEF;

	void *p1     = &a;
	void *p2     = &b;
	void *p3     = &c;
	void *p_null = NULL;

	printf("============================================================\n");
	printf("=================   %%p VALID OPTIONS TEST   ================\n");
	printf("============================================================\n\n");

	/* 1) Plain %p */
	printf("P1: plain %%p\n");
	org = printf("P1: |%p| |%p| |%p|\n", p1, p2, p3);
	bonus = ft_printf_bonus("P1: |%p| |%p| |%p|\n", p1, p2, p3);
	printf("P1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) NULL pointer */
	printf("P2: NULL pointer\n");
	org = printf("P2: |%p| |%p|\n", p_null, NULL);
	bonus = ft_printf_bonus("P2: |%p| |%p|\n", p_null, NULL);
	printf("P2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Width only */
	printf("P3: width only\n");
	org = printf("P3: |%5p| |%15p| |%2p|\n", p1, p1, p1);
	bonus = ft_printf_bonus("P3: |%5p| |%15p| |%2p|\n", p1, p1, p1);
	printf("P3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Width only mit verschiedenen Werten */
	printf("P4: width only with different values\n");
	org = printf("P4: |%10p| |%10p| |%10p|\n", p1, p2, p3);
	bonus = ft_printf_bonus("P4: |%10p| |%10p| |%10p|\n", p1, p2, p3);
	printf("P4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Minus + width (left aligned) */
	printf("P5: minus + width\n");
	org = printf("P5: |%-10p| |%-15p| |%-5p|\n", p1, p2, p3);
	bonus = ft_printf_bonus("P5: |%-10p| |%-15p| |%-5p|\n", p1, p2, p3);
	printf("P5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Minus + width mit NULL */
	printf("P6: minus + width with NULL\n");
	org = printf("P6: |%-10p| |%-5p|\n", p_null, p_null);
	bonus = ft_printf_bonus("P6: |%-10p| |%-5p|\n", p_null, p_null);
	printf("P6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Width mit Text davor/dahinter */
	printf("P7: width with surrounding text\n");
	org = printf("P7: |PTR=%10p END| |[%5p]| |XXX%-10pYYY|\n", p1, p2, p3);
	bonus = ft_printf_bonus("P7: |PTR=%10p END| |[%5p]| |XXX%-10pYYY|\n", p1, p2, p3);
	printf("P7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Big width */
	printf("P8: big width\n");
	org = printf("P8: |%30p| |%-30p|\n", p1, p1);
	bonus = ft_printf_bonus("P8: |%30p| |%-30p|\n", p1, p1);
	printf("P8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) Multiple %p in one line */
	printf("P9: multiple %%p in one format\n");
	org = printf("P9: |%p| %p | %p | NULL=%p\n", p1, p2, p3, p_null);
	bonus = ft_printf_bonus("P9: |%p| %p | %p | NULL=%p\n", p1, p2, p3, p_null);
	printf("P9: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%p VALID OPTIONS TEST  ==============\n\n");
}


#include <limits.h>

static void	test_decimal_valid_options(void)
{
	int	org;
	int	bonus;

	int n0    = 0;
	int n_pos = 42;
	int n_neg = -42;
	int n_big = 123456;
	int n_max = INT_MAX;
	int n_min = INT_MIN;

	printf("============================================================\n");
	printf("=================   %%d VALID OPTIONS TEST   ================\n");
	printf("============================================================\n\n");

	/* 1) Plain %d */
	printf("D1: plain %%d\n");
	org = printf("D1: |%d| |%d| |%d|\n", n0, n_pos, n_neg);
	bonus = ft_printf_bonus("D1: |%d| |%d| |%d|\n", n0, n_pos, n_neg);
	printf("D1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Width only */
	printf("D2: width only\n");
	org = printf("D2: |%5d| |%10d| |%2d|\n", n_pos, n_pos, n_pos);
	bonus = ft_printf_bonus("D2: |%5d| |%10d| |%2d|\n", n_pos, n_pos, n_pos);
	printf("D2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D2-2: negatives: |%5d| |%10d|\n", n_neg, n_neg);
	bonus = ft_printf_bonus("D2-2: negatives: |%5d| |%10d|\n", n_neg, n_neg);
	printf("D2-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Precision only */
	printf("D3: precision only\n");
	org = printf("D3: |%.0d| (0) |%.1d| |%.5d|\n", n0, n_pos, n_pos);
	bonus = ft_printf_bonus("D3: |%.0d| (0) |%.1d| |%.5d|\n", n0, n_pos, n_pos);
	printf("D3: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D3-2: negative: |%.5d| |%.1d|\n", n_neg, n_neg);
	bonus = ft_printf_bonus("D3-2: negative: |%.5d| |%.1d|\n", n_neg, n_neg);
	printf("D3-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Width + precision */
	printf("D4: width + precision\n");
	org = printf("D4: |%8.5d| |%8.3d| |%3.5d|\n", n_pos, n_pos, n_pos);
	bonus = ft_printf_bonus("D4: |%8.5d| |%8.3d| |%3.5d|\n", n_pos, n_pos, n_pos);
	printf("D4: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D4-2: negative: |%8.5d| |%8.3d| |%3.5d|\n", n_neg, n_neg, n_neg);
	bonus = ft_printf_bonus("D4-2: negative: |%8.5d| |%8.3d| |%3.5d|\n", n_neg, n_neg, n_neg);
	printf("D4-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Plus flag */
	printf("D5: plus flag (+)\n");
	org = printf("D5: |%+d| |%+d| |%+d|\n", n0, n_pos, n_neg);
	bonus = ft_printf_bonus("D5: |%+d| |%+d| |%+d|\n", n0, n_pos, n_neg);
	printf("D5: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D5-2: + with width: |%+5d| |%+10d| |%+5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D5-2: + with width: |%+5d| |%+10d| |%+5d|\n", n_pos, n_pos, n_neg);
	printf("D5-2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D5-3: + with width+precision: |%+8.5d| |%+8.3d|\n", n_pos, n_neg);
	bonus = ft_printf_bonus("D5-3: + with width+precision: |%+8.5d| |%+8.3d|\n", n_pos, n_neg);
	printf("D5-3: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Space flag */
	printf("D6: space flag ( )\n");
	org = printf("D6: |% d| |% d| |% d|\n", n0, n_pos, n_neg);
	bonus = ft_printf_bonus("D6: |% d| |% d| |% d|\n", n0, n_pos, n_neg);
	printf("D6: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D6-2: space + width: |% 5d| |% 10d| |% 5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D6-2: space + width: |% 5d| |% 10d| |% 5d|\n", n_pos, n_pos, n_neg);
	printf("D6-2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D6-3: space + width+precision: |% 8.5d| |% 8.3d|\n", n_pos, n_neg);
	bonus = ft_printf_bonus("D6-3: space + width+precision: |% 8.5d| |% 8.3d|\n", n_pos, n_neg);
	printf("D6-3: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Zero + width (ohne precision, ohne '-') */
	printf("D7: zero + width\n");
	org = printf("D7: |%05d| |%010d| |%08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D7: |%05d| |%010d| |%08d|\n", n_pos, n_pos, n_neg);
	printf("D7: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D7-2: zero+width (0, INT_MAX, INT_MIN): |%08d| |%08d| |%08d|\n",
		n0, n_max, n_min);
	bonus = ft_printf_bonus("D7-2: zero+width (0, INT_MAX, INT_MIN): |%08d| |%08d| |%08d|\n",
		n0, n_max, n_min);
	printf("D7-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Plus + zero + width (alle Flags sinnvoll, nichts wird ignoriert) */
	printf("D8: plus + zero + width\n");
	org = printf("D8: |%+05d| |%+010d| |%+08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D8: |%+05d| |%+010d| |%+08d|\n", n_pos, n_pos, n_neg);
	printf("D8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) Space + zero + width */
	printf("D9: space + zero + width\n");
	org = printf("D9: |% 05d| |% 010d| |% 08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D9: |% 05d| |% 010d| |% 08d|\n", n_pos, n_pos, n_neg);
	printf("D9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) Minus + width */
	printf("D10: minus + width\n");
	org = printf("D10: |%-5d| |%-10d| |%-5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D10: |%-5d| |%-10d| |%-5d|\n", n_pos, n_pos, n_neg);
	printf("D10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) Minus + plus + width (+ wird nicht ignoriert) */
	printf("D11: minus + plus + width\n");
	org = printf("D11: |%-+8d| |%-+10d|\n", n_pos, n_neg);
	bonus = ft_printf_bonus("D11: |%-+8d| |%-+10d|\n", n_pos, n_neg);
	printf("D11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Minus + space + width */
	printf("D12: minus + space + width\n");
	org = printf("D12: |%- 8d| |%- 10d|\n", n_pos, n_neg);
	bonus = ft_printf_bonus("D12: |%- 8d| |%- 10d|\n", n_pos, n_neg);
	printf("D12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) Precision mit 0: Spezialfall %.0d und 0 */
	printf("D13: precision with 0 (%%.0d and 0)\n");
	org = printf("D13: |%.0d| (0) |%.d| (0) |%5.0d| (0) |%5.0d| (42)\n",
		n0, n0, n0, n_pos);
	bonus = ft_printf_bonus("D13: |%.0d| (0) |%.d| (0) |%5.0d| (0) |%5.0d| (42)\n",
		n0, n0, n0, n_pos);
	printf("D13: bonus:%d VS org %d\n\n", bonus, org);

	/* 14) INT_MAX / INT_MIN mit Flags */
	printf("D14: INT_MAX / INT_MIN with flags\n");
	org = printf("D14: |%d| |%+d| |% d| |%08d|\n",
		n_max, n_max, n_max, n_max);
	bonus = ft_printf_bonus("D14: |%d| |%+d| |% d| |%08d|\n",
		n_max, n_max, n_max, n_max);
	printf("D14: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D14-2: INT_MIN: |%d| |%+d| |% d| |%08d|\n",
		n_min, n_min, n_min, n_min);
	bonus = ft_printf_bonus("D14-2: INT_MIN: |%d| |%+d| |% d| |%08d|\n",
		n_min, n_min, n_min, n_min);
	printf("D14-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 15) Ein paar gemischte, aber „saubere“ Kombos */
	printf("D15: mixed valid flag combos\n");
	org = printf("D15: |%-+8.5d| |%- 8.5d| |%+08d| |% 08d|\n",
		n_pos, n_pos, n_big, n_big);
	bonus = ft_printf_bonus("D15: |%-+8.5d| |%- 8.5d| |%+08d| |% 08d|\n",
		n_pos, n_pos, n_big, n_big);
	printf("D15: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%d VALID OPTIONS TEST  ==============\n\n");
}

static void	test_percent_literal_valid_options(void)
{
	int	org;
	int	bonus;

	printf("============================================================\n");
	printf("==============  PERCENT LITERAL (%%) – VALID  ===============\n");
	printf("============================================================\n\n");

	/* 1) Einfaches '%%' */
	printf("P1: plain %%\n");
	org = printf("P1: |%%|\n");
	bonus = ft_printf_bonus("P1: |%%|\n");
	printf("P1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Mehrere %% in einer Zeile (ohne Optionen) */
	printf("P2: multiple %% in one format\n");
	org = printf("P2: |%%| |%%| |ABC%%DEF|\n");
	bonus = ft_printf_bonus("P2: |%%| |%%| |ABC%%DEF|\n");
	printf("P2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Nur width – ACHTUNG: Format ist %5%, nicht %5%% */
	printf("P3: width only\n");
	org = printf("P3: |%5%| |%1%| |%10%|\n");
	bonus = ft_printf_bonus("P3: |%5%| |%1%| |%10%|\n");
	printf("P3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Minus + width */
	printf("P4: minus + width\n");
	org = printf("P4: |%-5%| |%-1%| |%-10%|\n");
	bonus = ft_printf_bonus("P4: |%-5%| |%-1%| |%-10%|\n");
	printf("P4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Width mit Text davor/dahinter */
	printf("P5: width with surrounding text\n");
	org = printf("P5: |XXX%5%YYY| |A%-5%B| |__%10%__|\n");
	bonus = ft_printf_bonus("P5: |XXX%5%YYY| |A%-5%B| |__%10%__|\n");
	printf("P5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Große width */
	printf("P6: big width\n");
	org = printf("P6: |%20%| |%-20%|\n");
	bonus = ft_printf_bonus("P6: |%20%| |%-20%|\n");
	printf("P6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Mehrere Literale mit verschiedenen Widths gemischt */
	printf("P7: mixed widths in one line\n");
	org = printf("P7: |%3%|-%5%-[%-7%]-[%10%]\n");
	bonus = ft_printf_bonus("P7: |%3%|-%5%-[%-7%]-[%10%]\n");
	printf("P7: bonus:%d VS org %d\n\n", bonus, org);

	printf("===========  END OF PERCENT LITERAL VALID TEST  ============\n\n");
}



int main(void)
{
	test_char_valid_options();
	test_pointer_valid_options();
	test_decimal_valid_options();
	test_percent_literal_valid_options();
	return (0);
}
