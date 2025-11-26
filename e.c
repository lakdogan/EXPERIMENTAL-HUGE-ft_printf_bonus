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

static void test_low_hex_valid_options(void)
{
	int org;
	int bonus;

	unsigned int h0   = 0;
	// unsigned int h1   = 1;
	unsigned int h42  = 42;
	unsigned int h255 = 255;
	unsigned int h4k  = 4096;
	unsigned int hmax = UINT_MAX;

	printf("============================================================\n");
	printf("=================   %%x VALID OPTIONS TEST   ===============\n");
	printf("============================================================\n\n");

	/* 1) plain %x */
	printf("X1: plain %%x\n");
	org = printf("X1: |%x| |%x| |%x|\n", h0, h42, h255);
	bonus = ft_printf_bonus("X1: |%x| |%x| |%x|\n", h0, h42, h255);
	printf("X1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) width only */
	printf("X2: width only\n");
	org = printf("X2: |%5x| |%10x| |%3x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X2: |%5x| |%10x| |%3x|\n", h42, h255, h4k);
	printf("X2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) minus + width */
	printf("X3: minus + width\n");
	org = printf("X3: |%-5x| |%-10x| |%-3x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X3: |%-5x| |%-10x| |%-3x|\n", h42, h255, h4k);
	printf("X3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) precision only */
	printf("X4: precision only\n");
	org = printf("X4: |%.0x| |%.1x| |%.5x|\n", h0, h42, h42);
	bonus = ft_printf_bonus("X4: |%.0x| |%.1x| |%.5x|\n", h0, h42, h42);
	printf("X4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) width + precision */
	printf("X5: width + precision\n");
	org = printf("X5: |%8.5x| |%10.4x| |%4.6x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X5: |%8.5x| |%10.4x| |%4.6x|\n", h42, h255, h4k);
	printf("X5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) hash flag (#) */
	printf("X6: hash flag (#)\n");
	org = printf("X6: |%#x| |%#x| |%#x|\n", h0, h42, h255);
	bonus = ft_printf_bonus("X6: |%#x| |%#x| |%#x|\n", h0, h42, h255);
	printf("X6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) hash + width */
	printf("X7: hash + width\n");
	org = printf("X7: |%#6x| |%#10x| |%#4x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X7: |%#6x| |%#10x| |%#4x|\n", h42, h255, h4k);
	printf("X7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) hash + precision */
	printf("X8: hash + precision\n");
	org = printf("X8: |%#.5x| |%#.3x| |%#.1x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X8: |%#.5x| |%#.3x| |%#.1x|\n", h42, h255, h4k);
	printf("X8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) hash + width + precision */
	printf("X9: hash + width + precision\n");
	org = printf("X9: |%#10.5x| |%#8.3x| |%#6.4x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X9: |%#10.5x| |%#8.3x| |%#6.4x|\n", h42, h255, h4k);
	printf("X9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) zero + width (VALID because no '-' and no precision) */
	printf("X10: zero + width\n");
	org = printf("X10: |%05x| |%010x| |%08x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X10: |%05x| |%010x| |%08x|\n", h42, h255, h4k);
	printf("X10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) zero + width + hash (still valid, no '-') */
	printf("X11: zero + width + hash\n");
	org = printf("X11: |%#05x| |%#010x| |%#08x|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("X11: |%#05x| |%#010x| |%#08x|\n", h42, h255, h4k);
	printf("X11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Big width */
	printf("X12: big width\n");
	org = printf("X12: |%20x| |%#20x| |%020x|\n", h42, h42, h42);
	bonus = ft_printf_bonus("X12: |%20x| |%#20x| |%020x|\n", h42, h42, h42);
	printf("X12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) Multiple %x in one line */
	printf("X13: multiple %%x in one format\n");
	org = printf("X13: |%x| %x | %#x | %08x |\n", h42, h255, h4k, hmax);
	bonus = ft_printf_bonus("X13: |%x| %x | %#x | %08x |\n", h42, h255, h4k, hmax);
	printf("X13: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%x VALID OPTIONS TEST  ==============\n\n");
}

static void test_upp_hex_valid_options(void)
{
	int org;
	int bonus;

	unsigned int h0   = 0;
	// unsigned int h1   = 1;
	unsigned int h42  = 42;
	unsigned int h255 = 255;
	unsigned int h4k  = 4096;
	unsigned int hmax = UINT_MAX;

	printf("============================================================\n");
	printf("=================   %%X VALID OPTIONS TEST   ===============\n");
	printf("============================================================\n\n");

	/* 1) plain %X */
	printf("XU1: plain %%X\n");
	org = printf("XU1: |%X| |%X| |%X|\n", h0, h42, h255);
	bonus = ft_printf_bonus("XU1: |%X| |%X| |%X|\n", h0, h42, h255);
	printf("XU1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) width only */
	printf("XU2: width only\n");
	org = printf("XU2: |%5X| |%10X| |%3X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU2: |%5X| |%10X| |%3X|\n", h42, h255, h4k);
	printf("XU2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) minus + width */
	printf("XU3: minus + width\n");
	org = printf("XU3: |%-5X| |%-10X| |%-3X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU3: |%-5X| |%-10X| |%-3X|\n", h42, h255, h4k);
	printf("XU3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) precision only */
	printf("XU4: precision only\n");
	org = printf("XU4: |%.0X| |%.1X| |%.5X|\n", h0, h42, h42);
	bonus = ft_printf_bonus("XU4: |%.0X| |%.1X| |%.5X|\n", h0, h42, h42);
	printf("XU4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) width + precision */
	printf("XU5: width + precision\n");
	org = printf("XU5: |%8.5X| |%10.4X| |%4.6X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU5: |%8.5X| |%10.4X| |%4.6X|\n", h42, h255, h4k);
	printf("XU5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) hash flag (#) */
	printf("XU6: hash flag (#)\n");
	org = printf("XU6: |%#X| |%#X| |%#X|\n", h0, h42, h255);
	bonus = ft_printf_bonus("XU6: |%#X| |%#X| |%#X|\n", h0, h42, h255);
	printf("XU6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) hash + width */
	printf("XU7: hash + width\n");
	org = printf("XU7: |%#6X| |%#10X| |%#4X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU7: |%#6X| |%#10X| |%#4X|\n", h42, h255, h4k);
	printf("XU7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) hash + precision */
	printf("XU8: hash + precision\n");
	org = printf("XU8: |%#.5X| |%#.3X| |%#.1X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU8: |%#.5X| |%#.3X| |%#.1X|\n", h42, h255, h4k);
	printf("XU8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) hash + width + precision */
	printf("XU9: hash + width + precision\n");
	org = printf("XU9: |%#10.5X| |%#8.3X| |%#6.4X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU9: |%#10.5X| |%#8.3X| |%#6.4X|\n", h42, h255, h4k);
	printf("XU9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) zero + width (VALID – no '-' and no precision) */
	printf("XU10: zero + width\n");
	org = printf("XU10: |%05X| |%010X| |%08X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU10: |%05X| |%010X| |%08X|\n", h42, h255, h4k);
	printf("XU10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) zero + width + hash (still valid, no '-') */
	printf("XU11: zero + width + hash\n");
	org = printf("XU11: |%#05X| |%#010X| |%#08X|\n", h42, h255, h4k);
	bonus = ft_printf_bonus("XU11: |%#05X| |%#010X| |%#08X|\n", h42, h255, h4k);
	printf("XU11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Big width */
	printf("XU12: big width\n");
	org = printf("XU12: |%20X| |%#20X| |%020X|\n", h42, h42, h42);
	bonus = ft_printf_bonus("XU12: |%20X| |%#20X| |%020X|\n", h42, h42, h42);
	printf("XU12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) Multiple %X in one line */
	printf("XU13: multiple %%X in one format\n");
	org = printf("XU13: |%X| %X | %#X | %08X |\n", h42, h255, h4k, hmax);
	bonus = ft_printf_bonus("XU13: |%X| %X | %#X | %08X |\n", h42, h255, h4k, hmax);
	printf("XU13: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%X VALID OPTIONS TEST  ==============\n\n");
}

static void test_string_valid_options(void)
{
	int   org;
	int   bonus;

	char *s1      = "Hello";
	char *s2      = "";
	char *s3      = "This is a longer string.";
	char *s_short = "Hi";
	char *s_null  = NULL;

	printf("============================================================\n");
	printf("=================   %%s VALID OPTIONS TEST   ===============\n");
	printf("============================================================\n\n");

	/* 1) plain %s */
	printf("S1: plain %%s\n");
	org = printf("S1: |%s| |%s| |%s|\n", s1, s2, s3);
	bonus = ft_printf_bonus("S1: |%s| |%s| |%s|\n", s1, s2, s3);
	printf("S1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) NULL pointer */
	printf("S2: NULL pointer\n");
	org = printf("S2: |%s| |%s|\n", s_null, (char *)NULL);
	bonus = ft_printf_bonus("S2: |%s| |%s|\n", s_null, (char *)NULL);
	printf("S2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) width only */
	printf("S3: width only\n");
	org = printf("S3: |%5s| |%10s| |%2s|\n", s1, s1, s1);
	bonus = ft_printf_bonus("S3: |%5s| |%10s| |%2s|\n", s1, s1, s1);
	printf("S3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) width only with different strings */
	printf("S4: width only with different strings\n");
	org = printf("S4: |%10s| |%10s| |%10s|\n", s1, s2, s3);
	bonus = ft_printf_bonus("S4: |%10s| |%10s| |%10s|\n", s1, s2, s3);
	printf("S4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) minus + width */
	printf("S5: minus + width\n");
	org = printf("S5: |%-5s| |%-10s| |%-2s|\n", s1, s1, s1);
	bonus = ft_printf_bonus("S5: |%-5s| |%-10s| |%-2s|\n", s1, s1, s1);
	printf("S5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) minus + width with different strings */
	printf("S6: minus + width with different strings\n");
	org = printf("S6: |%-10s| |%-10s| |%-10s|\n", s1, s2, s3);
	bonus = ft_printf_bonus("S6: |%-10s| |%-10s| |%-10s|\n", s1, s2, s3);
	printf("S6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) precision only */
	printf("S7: precision only\n");
	org = printf("S7: |%.0s| |%.1s| |%.3s| |%.10s|\n", s1, s1, s1, s3);
	bonus = ft_printf_bonus("S7: |%.0s| |%.1s| |%.3s| |%.10s|\n", s1, s1, s1, s3);
	printf("S7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) precision only with empty and short strings */
	printf("S8: precision only (empty / short)\n");
	org = printf("S8: |%.0s| |%.5s| |%.10s|\n", s2, s_short, s_short);
	bonus = ft_printf_bonus("S8: |%.0s| |%.5s| |%.10s|\n", s2, s_short, s_short);
	printf("S8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) width + precision */
	printf("S9: width + precision\n");
	org = printf("S9: |%8.3s| |%8.5s| |%12.4s|\n", s1, s1, s3);
	bonus = ft_printf_bonus("S9: |%8.3s| |%8.5s| |%12.4s|\n", s1, s1, s3);
	printf("S9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) width + precision with short strings */
	printf("S10: width + precision (short / empty)\n");
	org = printf("S10: |%8.5s| |%8.5s| |%8.0s|\n", s_short, s2, s1);
	bonus = ft_printf_bonus("S10: |%8.5s| |%8.5s| |%8.0s|\n", s_short, s2, s1);
	printf("S10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) minus + width + precision */
	printf("S11: minus + width + precision\n");
	org = printf("S11: |%-8.3s| |%-8.5s| |%-12.4s|\n", s1, s1, s3);
	bonus = ft_printf_bonus("S11: |%-8.3s| |%-8.5s| |%-12.4s|\n", s1, s1, s3);
	printf("S11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) minus + width + precision with NULL */
	printf("S12: minus + width + precision (NULL)\n");
	org = printf("S12: |%-10.3s| |%10.3s|\n", s_null, s_null);
	bonus = ft_printf_bonus("S12: |%-10.3s| |%10.3s|\n", s_null, s_null);
	printf("S12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) width / precision with surrounding text */
	printf("S13: width/precision with surrounding text\n");
	org = printf("S13: [%-10.5s-END] [START-%8.3s] [__%5.2s__]\n",
		s1, s3, s_short);
	bonus = ft_printf_bonus("S13: [%-10.5s-END] [START-%8.3s] [__%5.2s__]\n",
		s1, s3, s_short);
	printf("S13: bonus:%d VS org %d\n\n", bonus, org);

	/* 14) big width + precision */
	printf("S14: big width + precision\n");
	org = printf("S14: |%20.10s| |%-20.10s|\n", s3, s3);
	bonus = ft_printf_bonus("S14: |%20.10s| |%-20.10s|\n", s3, s3);
	printf("S14: bonus:%d VS org %d\n\n", bonus, org);

	/* 15) multiple %%s in one format */
	printf("S15: multiple %%s in one line\n");
	org = printf("S15: a=%s b=%10.4s c=%-8.3s d=%s\n",
		s1, s3, s3, s2);
	bonus = ft_printf_bonus("S15: a=%s b=%10.4s c=%-8.3s d=%s\n",
		s1, s3, s3, s2);
	printf("S15: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%s VALID OPTIONS TEST  ==============\n\n");
}

static void test_unsigned_valid_options(void)
{
	int          org;
	int          bonus;
	unsigned int u0     = 0u;
	unsigned int u_small = 42u;
	unsigned int u_mid   = 123456u;
	unsigned int u_max   = UINT_MAX;

	printf("============================================================\n");
	printf("=================   %%u VALID OPTIONS TEST   ===============\n");
	printf("============================================================\n\n");

	/* 1) plain %u */
	printf("U1: plain %%u\n");
	org = printf("U1: |%u| |%u| |%u|\n", u0, u_small, u_max);
	bonus = ft_printf_bonus("U1: |%u| |%u| |%u|\n", u0, u_small, u_max);
	printf("U1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) width only */
	printf("U2: width only\n");
	org = printf("U2: |%5u| |%10u| |%2u|\n", u_small, u_small, u_small);
	bonus = ft_printf_bonus("U2: |%5u| |%10u| |%2u|\n", u_small, u_small, u_small);
	printf("U2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("U2-2: width with big values: |%10u| |%10u|\n", u_mid, u_max);
	bonus = ft_printf_bonus("U2-2: width with big values: |%10u| |%10u|\n", u_mid, u_max);
	printf("U2-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) precision only */
	printf("U3: precision only\n");
	org = printf("U3: |%.0u| (0) |%.1u| |%.5u|\n", u0, u_small, u_small);
	bonus = ft_printf_bonus("U3: |%.0u| (0) |%.1u| |%.5u|\n", u0, u_small, u_small);
	printf("U3: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("U3-2: precision with big values: |%.5u| |%.10u|\n", u_mid, u_max);
	bonus = ft_printf_bonus("U3-2: precision with big values: |%.5u| |%.10u|\n", u_mid, u_max);
	printf("U3-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) width + precision */
	printf("U4: width + precision\n");
	org = printf("U4: |%8.5u| |%10.4u| |%4.6u|\n", u_small, u_mid, u_max);
	bonus = ft_printf_bonus("U4: |%8.5u| |%10.4u| |%4.6u|\n", u_small, u_mid, u_max);
	printf("U4: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("U4-2: width+precision with 0: |%5.0u| |%8.3u|\n", u0, u0);
	bonus = ft_printf_bonus("U4-2: width+precision with 0: |%5.0u| |%8.3u|\n", u0, u0);
	printf("U4-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) minus + width */
	printf("U5: minus + width\n");
	org = printf("U5: |%-5u| |%-10u| |%-3u|\n", u_small, u_mid, u_max);
	bonus = ft_printf_bonus("U5: |%-5u| |%-10u| |%-3u|\n", u_small, u_mid, u_max);
	printf("U5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) minus + width + precision */
	printf("U6: minus + width + precision\n");
	org = printf("U6: |%-8.5u| |%-10.4u| |%-6.3u|\n", u_small, u_mid, u_max);
	bonus = ft_printf_bonus("U6: |%-8.5u| |%-10.4u| |%-6.3u|\n", u_small, u_mid, u_max);
	printf("U6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) zero + width (VALID: kein '-', keine precision) */
	printf("U7: zero + width\n");
	org = printf("U7: |%05u| |%010u| |%08u|\n", u_small, u_mid, u_max);
	bonus = ft_printf_bonus("U7: |%05u| |%010u| |%08u|\n", u_small, u_mid, u_max);
	printf("U7: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("U7-2: zero+width with 0: |%05u| |%010u|\n", u0, u0);
	bonus = ft_printf_bonus("U7-2: zero+width with 0: |%05u| |%010u|\n", u0, u0);
	printf("U7-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) width/precision mit Text drumherum */
	printf("U8: width/precision with surrounding text\n");
	org = printf("U8: [%-10.5u-END] [START-%8.3u] [__%6.4u__]\n",
		u_small, u_mid, u_max);
	bonus = ft_printf_bonus("U8: [%-10.5u-END] [START-%8.3u] [__%6.4u__]\n",
		u_small, u_mid, u_max);
	printf("U8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) big width + precision */
	printf("U9: big width + precision\n");
	org = printf("U9: |%20.10u| |%-20.10u|\n", u_max, u_max);
	bonus = ft_printf_bonus("U9: |%20.10u| |%-20.10u|\n", u_max, u_max);
	printf("U9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) multiple %%u in one line */
	printf("U10: multiple %%u in one format\n");
	org = printf("U10: a=%u b=%8u c=%-6.3u d=%05u\n",
		u0, u_small, u_mid, u_max);
	bonus = ft_printf_bonus("U10: a=%u b=%8u c=%-6.3u d=%05u\n",
		u0, u_small, u_mid, u_max);
	printf("U10: bonus:%d VS org %d\n\n", bonus, org);

	printf("=============  END OF %%u VALID OPTIONS TEST  ==============\n\n");
}

static void	test_all_in_one_valid(void)
{
	int				org;
	int				bonus;
	char			ch  = 'A';
	char			ch2 = 'Z';
	char			*str = "HelloWorld";
	char			*short_str = "Hi";
	char			*long_str = "This_is_a_long_string";
	int				d_neg = -1234;
	int				d_pos = 5678;
	unsigned int	u_small = 42u;
	unsigned int	u_big   = 123456u;
	unsigned int	ux      = 0x2a;
	unsigned int	ux_big  = 0xABCDEF;
	void			*ptr1 = &d_neg;
	void			*ptr2 = &u_big;

	printf("============================================================\n");
	printf("================  ALL-IN-ONE VALID TEST  ===================\n");
	printf("======  c / s / d / u / x / X / p / %%  in Kombi  ==========\n");
	printf("============================================================\n\n");

	/* M1: komplett ohne Optionen – Basisvergleich */
	printf("M1: plain specifiers\n");
	org = printf(
		"M1: c=%c s=%s d=%d u=%u x=%x X=%X p=%p %%=%%\n",
		ch, str, d_neg, u_small, ux, ux_big, ptr1
	);
	bonus = ft_printf_bonus(
		"M1: c=%c s=%s d=%d u=%u x=%x X=%X p=%p %%=%%\n",
		ch, str, d_neg, u_small, ux, ux_big, ptr1
	);
	printf("M1: bonus:%d VS org %d\n\n", bonus, org);

	/* M2: viele Widths, Flags und ein bisschen Precision */
	printf("M2: mixed width + flags + hash\n");
	org = printf(
		"M2: c=%5c s=%-10.5s d=%8.4d u=%010u x=%#8x X=%#08X p=%20p %%=%5%\n",
		ch, str, d_pos, u_big, ux, ux_big, ptr1
	);
	bonus = ft_printf_bonus(
		"M2: c=%5c s=%-10.5s d=%8.4d u=%010u x=%#8x X=%#08X p=%20p %%=%5%\n",
		ch, str, d_pos, u_big, ux, ux_big, ptr1
	);
	printf("M2: bonus:%d VS org %d\n\n", bonus, org);

	/* M3: mehr Precision, Left-Align, verschiedene Strings, Pointer-Align */
	printf("M3: width + precision + minus\n");
	org = printf(
		"M3: c=%-3c s=%10.3s d=%-6d u=%.5u x=%08x X=%#10.4X p=%-15p %%=%-5%\n",
		ch2, long_str, d_neg, u_small, ux_big, ux_big, ptr2
	);
	bonus = ft_printf_bonus(
		"M3: c=%-3c s=%10.3s d=%-6d u=%.5u x=%08x X=%#10.4X p=%-15p %%=%-5%\n",
		ch2, long_str, d_neg, u_small, ux_big, ux_big, ptr2
	);
	printf("M3: bonus:%d VS org %d\n\n", bonus, org);

	/* M4: Edge-Cases: 0, Precision 0, große Werte, kurze Strings */
	printf("M4: edge-ish values\n");
	org = printf(
		"M4: d=%05d u=%5.0u x=%.0x X=%#08X s=%.2s p=%10p %%=%%\n",
		d_pos, 0u, 0u, ux_big, short_str, ptr1
	);
	bonus = ft_printf_bonus(
		"M4: d=%05d u=%5.0u x=%.0x X=%#08X s=%.2s p=%10p %%=%%\n",
		d_pos, 0u, 0u, ux_big, short_str, ptr1
	);
	printf("M4: bonus:%d VS org %d\n\n", bonus, org);

	printf("================  END OF ALL-IN-ONE TEST  ==================\n\n");
}


int main(void)
{
	test_char_valid_options();
	test_pointer_valid_options();
	test_decimal_valid_options();
	test_percent_literal_valid_options();
	test_low_hex_valid_options();
	test_upp_hex_valid_options();
	test_string_valid_options();
	test_unsigned_valid_options();
	test_all_in_one_valid();
	return (0);
}
