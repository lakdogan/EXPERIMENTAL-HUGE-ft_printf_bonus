#include <stdio.h>
#include <limits.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

/*
 * Basis-Stresstest für alle einfachen Specifier ohne Flags/Width/Precision:
 * c, s, d, i, u, x, X, p, %
 */
static void	test_basic_no_options(void)
{
	int				org;
	int				bonus;
	char			c1 = 'A';
	char			c2 = '0';
	char			c3 = '\0';
	char			*s1 = "Hello";
	char			*s2 = "";
	char			*s3 = "This is a longer string to test basic output.";
	char			*s_null = NULL;
	int				d0 = 0;
	int				d_pos = 42;
	int				d_neg = -42;
	int				d_max = INT_MAX;
	int				d_min = INT_MIN;
	unsigned int	u0 = 0u;
	unsigned int	u_small = 42u;
	unsigned int	u_max = UINT_MAX;
	unsigned int	h0 = 0u;
	unsigned int	h1 = 1u;
	unsigned int	h2 = 42u;
	unsigned int	h3 = 255u;
	unsigned int	h4 = 4095u;
	unsigned int	hmax = UINT_MAX;
	void			*p1 = &d0;
	void			*p2 = &s1;
	void			*p_null = NULL;

	printf("============================================================\n");
	printf("========== BASIC NO-OPTION TESTS (c s d i u x X p %%) ======\n");
	printf("============================================================\n\n");

	/* -------- %c: einfache Characters -------- */
	printf("C: simple %%c tests\n");

	org = printf("C1: |%c|\n", c1);
	bonus = ft_printf_bonus("C1: |%c|\n", c1);
	printf("C1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C2: |%c| |%c|\n", c1, c2);
	bonus = ft_printf_bonus("C2: |%c| |%c|\n", c1, c2);
	printf("C2: bonus:%d VS org %d\n\n", bonus, org);

	/* NUL-Char als Ausgabe */
	org = printf("C3: before|%c|after\n", c3);
	bonus = ft_printf_bonus("C3: before|%c|after\n", c3);
	printf("C3: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %s: einfache Strings -------- */
	printf("S: simple %%s tests\n");

	org = printf("S1: |%s|\n", s1);
	bonus = ft_printf_bonus("S1: |%s|\n", s1);
	printf("S1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("S2: |%s| (empty string)\n", s2);
	bonus = ft_printf_bonus("S2: |%s| (empty string)\n", s2);
	printf("S2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("S3: |%s|\n", s3);
	bonus = ft_printf_bonus("S3: |%s|\n", s3);
	printf("S3: bonus:%d VS org %d\n\n", bonus, org);

	/* NULL-String – glibc druckt meist (null) */
	org = printf("S4: |%s| (NULL pointer)\n", s_null);
	bonus = ft_printf_bonus("S4: |%s| (NULL pointer)\n", s_null);
	printf("S4: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %d / %i: signed decimal -------- */
	printf("D/I: simple %%d / %%i tests\n");

	org = printf("D1: |%d| |%d| |%d|\n", d0, d_pos, d_neg);
	bonus = ft_printf_bonus("D1: |%d| |%d| |%d|\n", d0, d_pos, d_neg);
	printf("D1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D2: |%d| (INT_MAX) |%d| (INT_MIN)\n", d_max, d_min);
	bonus = ft_printf_bonus("D2: |%d| (INT_MAX) |%d| (INT_MIN)\n", d_max, d_min);
	printf("D2: bonus:%d VS org %d\n\n", bonus, org);

	/* %i verhält sich wie %d */
	org = printf("I1: |%i| |%i| |%i|\n", d0, d_pos, d_neg);
	bonus = ft_printf_bonus("I1: |%i| |%i| |%i|\n", d0, d_pos, d_neg);
	printf("I1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("I2: |%i| (INT_MAX) |%i| (INT_MIN)\n", d_max, d_min);
	bonus = ft_printf_bonus("I2: |%i| (INT_MAX) |%i| (INT_MIN)\n", d_max, d_min);
	printf("I2: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %u: unsigned decimal -------- */
	printf("U: simple %%u tests\n");

	org = printf("U1: |%u| |%u| |%u|\n", u0, u_small, u_max);
	bonus = ft_printf_bonus("U1: |%u| |%u| |%u|\n", u0, u_small, u_max);
	printf("U1: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %x: lowercase hex -------- */
	printf("XLOW: simple %%x tests\n");

	org = printf("Xl1: |%x| |%x| |%x|\n", h0, h1, h2);
	bonus = ft_printf_bonus("Xl1: |%x| |%x| |%x|\n", h0, h1, h2);
	printf("Xl1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("Xl2: |%x| |%x| |%x| (UINT_MAX)\n", h3, h4, hmax);
	bonus = ft_printf_bonus("Xl2: |%x| |%x| |%x| (UINT_MAX)\n", h3, h4, hmax);
	printf("Xl2: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %X: uppercase hex -------- */
	printf("XUPP: simple %%X tests\n");

	org = printf("Xu1: |%X| |%X| |%X|\n", h0, h1, h2);
	bonus = ft_printf_bonus("Xu1: |%X| |%X| |%X|\n", h0, h1, h2);
	printf("Xu1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("Xu2: |%X| |%X| |%X| (UINT_MAX)\n", h3, h4, hmax);
	bonus = ft_printf_bonus("Xu2: |%X| |%X| |%X| (UINT_MAX)\n", h3, h4, hmax);
	printf("Xu2: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %p: Pointer -------- */
	printf("P: simple %%p tests\n");

	org = printf("P1: |%p| (int*)\n", p1);
	bonus = ft_printf_bonus("P1: |%p| (int*)\n", p1);
	printf("P1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("P2: |%p| (char**)\n", p2);
	bonus = ft_printf_bonus("P2: |%p| (char**)\n", p2);
	printf("P2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("P3: |%p| (NULL)\n", p_null);
	bonus = ft_printf_bonus("P3: |%p| (NULL)\n", p_null);
	printf("P3: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- %%: Percent literal – nur ohne Optionen -------- */
	printf("PCT: simple %%%% tests (no flags/width)\n");

	org = printf("PC1: |%%|\n");
	bonus = ft_printf_bonus("PC1: |%%|\n");
	printf("PC1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("PC2: |%%%%| |%%test%%| |ABC%%%%DEF|\n");
	bonus = ft_printf_bonus("PC2: |%%%%| |%%test%%| |ABC%%%%DEF|\n");
	printf("PC2: bonus:%d VS org %d\n\n", bonus, org);

	/* -------- Mischung aller Specifier -------- */
	printf("MIX: mixed specifiers in one format\n");

	org = printf("M1: c=%c s=%s d=%d i=%i u=%u x=%x X=%X p=%p %%=%%\n",
		'Z', "mix", -123, 456, 0x2a, 0x2a, 0x2a, p1);
	bonus = ft_printf_bonus("M1: c=%c s=%s d=%d i=%i u=%u x=%x X=%X p=%p %%=%%\n",
		'Z', "mix", -123, 456, 0x2a, 0x2a, 0x2a, p1);
	printf("M1: bonus:%d VS org %d\n\n", bonus, org);

	printf("========== END OF BASIC NO-OPTION TESTS ====================\n\n");
}

int	main(void)
{
	test_basic_no_options();
	/* Falls du deine test_percent_literal_all_options() im gleichen File hast,
	   kannst du sie hier einfach zusätzlich aufrufen:
	   test_percent_literal_all_options();
	*/
	return (0);
}
