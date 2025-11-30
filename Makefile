# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 17:35:07 by lakdogan          #+#    #+#              #
#    Updated: 2025/11/30 12:29:38 by lakdogan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# ********************************************************************************** #
#  /$$$$$$$$ /$$$$$$$$     /$$$$$$$  /$$$$$$$  /$$$$$$ /$$   /$$ /$$$$$$$$ /$$$$$$$$ #
# | $$_____/|__  $$__/    | $$__  $$| $$__  $$|_  $$_/| $$$ | $$|__  $$__/| $$_____/ #
# | $$         | $$       | $$  \ $$| $$  \ $$  | $$  | $$$$| $$   | $$   | $$       #
# | $$$$$      | $$       | $$$$$$$/| $$$$$$$/  | $$  | $$ $$ $$   | $$   | $$$$$    #
# | $$__/      | $$       | $$____/ | $$__  $$  | $$  | $$  $$$$   | $$   | $$__/    #
# | $$         | $$       | $$      | $$  \ $$  | $$  | $$\  $$$   | $$   | $$       #
# | $$         | $$       | $$      | $$  | $$ /$$$$$$| $$ \  $$   | $$   | $$       #
# |__/         |__//$$$$$$|__/      |__/  |__/|______/|__/  \__/   |__/   |__/       #
#                 |______/                                                           #
# ********************************************************************************** #

CC 							:= 	cc
CFLAGS						:=	
AR							:= 	ar
ARFLAGS						:=	rcs
RM							:=	rm -f

#********************************************************************************************************************************************************
# --- Platform detection (adds -DPLATFORM_*) ---
ifeq ($(UNAME_S),Linux)
    CFLAGS += -DPLATFORM_LINUX
endif
ifeq ($(UNAME_S),Darwin)
    CFLAGS += -DPLATFORM_MACOS
endif
# Optional: Fallback flag, if not Linux nor macOS
ifeq ($(filter Linux Darwin,$(UNAME_S)),)
    CFLAGS += -DPLATFORM_UNKNOWN
endif

#********************************************************************************************************************************************************
# MANDATORY PART
INCLUDES					:=	-I./mandatory/includes
#NAME						:=	libftprintf.a
OBJECTS_DIR					:=	./objs/

MANDATORY_DIR				:=	./mandatory/
SRCS_DIR					:=	$(MANDATORY_DIR)srcs/
INIT_DIR					:=	$(SRCS_DIR)init/
PARSING_DIR					:=	$(SRCS_DIR)parse/
PRINT_DIR					:=	$(SRCS_DIR)print/
UTILS_DIR					:=	$(SRCS_DIR)utils/


FT_PRINTF_MANDATORY_FILES 	:= \
								$(SRCS_DIR)ft_printf.c \
								$(INIT_DIR)init_ds.c \
								$(PARSING_DIR)validate.c \
								$(PRINT_DIR)loop.c \
								$(PRINT_DIR)print_by_specifier.c \
								$(PRINT_DIR)print.c \
								$(UTILS_DIR)utils.c
								

#********************************************************************************************************************************************************
# BONUS PART
BONUS_INCLUDES				:=	-I./bonus/includes_bonus
BONUS_NAME					:=	libftprintf.a
BONUS_OBJECTS_DIR   		:=  ./bonus_objs/

BONUS_DIR					:=	./bonus/
BONUS_SRCS_DIR				:=	$(BONUS_DIR)srcs_bonus/
BONUS_CORE_DIR				:=	$(BONUS_SRCS_DIR)core_bonus/
BONUS_INIT_DIR				:=	$(BONUS_SRCS_DIR)init_bonus/
BONUS_PRINT_DIR				:=	$(BONUS_SRCS_DIR)print_bonus/

BONUS_PRINT_WITH_OPTIONS_DIR:=	$(BONUS_SRCS_DIR)print_with_option_bonus/
BONUS_OP_CHAR_DIR			:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)char_bonus/
BONUS_OP_DECIMAL_DIR		:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)decimal_bonus/
BONUS_PROCESS_DEC_COMB_DIR	:=	$(BONUS_OP_DECIMAL_DIR)process_combinations_bonus/
BONUS_PROCESS_DEC_UTILS_DIR	:=	$(BONUS_PROCESS_DEC_COMB_DIR)utils_bonus/
BONUS_OP_HEX_DIR			:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)hexa_bonus/
BONUS_PROCESS_HEX_COMB_DIR	:=	$(BONUS_OP_HEX_DIR)process_combinations_bonus/
BONUS_OP_HEX_UTILS_DIR		:=	$(BONUS_PROCESS_HEX_COMB_DIR)utils_bonus/

BONUS_OP_LITERAL_DIR		:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)literal_bonus/
BONUS_PROCESS_LIT_COMB_DIR	:=	$(BONUS_OP_LITERAL_DIR)process_combinations_bonus/
BONUS_PROCESS_LIT_UTILS_DIR :=	$(BONUS_PROCESS_LIT_COMB_DIR)utils_bonus/

BONUS_OP_POINTER_DIR		:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)pointer_bonus/

BONUS_OP_STRING_DIR			:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)string_bonus/

BONUS_OP_UNSIGNED_DIR		:=	$(BONUS_PRINT_WITH_OPTIONS_DIR)unsigned_bonus/
BONUS_OP_UNSIGNED_COMB_DIR	:=	$(BONUS_OP_UNSIGNED_DIR)process_combinations_bonus/
BONUS_OP_UNSIGNED_UTILS_DIR	:=	$(BONUS_OP_UNSIGNED_COMB_DIR)utils_bonus/
	
BONUS_OPTIONS_DIR			:=	$(BONUS_SRCS_DIR)options_bonus/
BONUS_COMBINATIONS_DIR		:=	$(BONUS_OPTIONS_DIR)combinations_bonus/
BONUS_FLAGS_DIR				:=	$(BONUS_OPTIONS_DIR)flags_bonus/
BONUS_FLAG_UTILS_DIR		:=	$(BONUS_FLAGS_DIR)flag_utils_bonus/
BONUS_HASHTAG_DIR			:=	$(BONUS_FLAGS_DIR)hashtag_bonus/
BONUS_MINUS_DIR				:=	$(BONUS_FLAGS_DIR)minus_bonus/
BONUS_PLUS_DIR				:=	$(BONUS_FLAGS_DIR)plus_bonus/
BONUS_SPACE_DIR				:=	$(BONUS_FLAGS_DIR)space_bonus/
BONUS_ZERO_DIR				:=	$(BONUS_FLAGS_DIR)zero_bonus/
	
BONUS_FORMAT_DIR			:=	$(BONUS_OPTIONS_DIR)format_bonus/
BONUS_FORMAT_UTILS_DIR		:=	$(BONUS_FORMAT_DIR)format_utils_bonus/
BONUS_PRECISION_DIR			:=	$(BONUS_FORMAT_DIR)precision_bonus/
BONUS_WIDTH_DIR				:=	$(BONUS_FORMAT_DIR)width_bonus/
	
BONUS_PARSE_DIR				:=	$(BONUS_SRCS_DIR)parse_bonus/
	
BONUS_SPECIFIERS_ADDONS_DIR :=	$(BONUS_SRCS_DIR)specifier_addons_bonus/
BONUS_CHAR_DIR				:=	$(BONUS_SPECIFIERS_ADDONS_DIR)char_bonus/
BONUS_DECIMAL_DIR			:=	$(BONUS_SPECIFIERS_ADDONS_DIR)decimal_bonus/
BONUS_HEXADECIMAL_DIR		:=	$(BONUS_SPECIFIERS_ADDONS_DIR)hexadecimal_bonus/
BONUS_LOWERCASE_HEX_DIR		:=	$(BONUS_HEXADECIMAL_DIR)lowercase_bonus/
BONUS_UPPERCASE_HEX_DIR		:=	$(BONUS_HEXADECIMAL_DIR)uppercase_bonus/
BONUS_LITERAL_DIR			:=	$(BONUS_SPECIFIERS_ADDONS_DIR)literal_bonus/
BONUS_POINTER_DIR			:=	$(BONUS_SPECIFIERS_ADDONS_DIR)pointer_bonus/
BONUS_STRING_DIR			:=	$(BONUS_SPECIFIERS_ADDONS_DIR)string_bonus/
BONUS_UNSIGNED_INT_DIR		:=	$(BONUS_SPECIFIERS_ADDONS_DIR)unsigned_bonus/
	
BONUS_UTILS_DIR				:=	$(BONUS_SRCS_DIR)utils_bonus/

FT_PRINTF_BONUS_FILES 		:= \
								$(BONUS_SRCS_DIR)ft_printf_bonus.c \
									$(BONUS_CORE_DIR)loop_bonus.c \
									$(BONUS_CORE_DIR)process_bonus.c \
									$(BONUS_INIT_DIR)init_data_bonus.c \
									$(BONUS_OPTIONS_DIR)init_all_options_bonus.c \
									$(BONUS_OPTIONS_DIR)option_validation_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_a_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_b_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_c_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_d_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_e_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_f_bonus.c \
										$(BONUS_COMBINATIONS_DIR)combinations_g_bonus.c \
										$(BONUS_FLAGS_DIR)init_all_flags_ds_bonus.c \
										$(BONUS_FLAGS_DIR)validate_all_flags_bonus.c \
											$(BONUS_FLAG_UTILS_DIR)check_all_flag_status_bonus.c \
											$(BONUS_HASHTAG_DIR)hashtag_utils_bonus.c \
											$(BONUS_MINUS_DIR)minus_utils_bonus.c \
											$(BONUS_PLUS_DIR)plus_utils_bonus.c \
											$(BONUS_SPACE_DIR)space_utils_bonus.c \
											$(BONUS_ZERO_DIR)zero_utils_bonus.c \
										$(BONUS_FORMAT_DIR)init_all_formats_ds_bonus.c \
										$(BONUS_FORMAT_DIR)validate_format_bonus.c \
											$(BONUS_FORMAT_UTILS_DIR)check_all_format_status_bonus.c \
											$(BONUS_FORMAT_UTILS_DIR)check_format_options_bonus.c \
											$(BONUS_FORMAT_UTILS_DIR)format_utils_bonus.c \
											$(BONUS_PRECISION_DIR)init_precision_bonus.c \
											$(BONUS_PRECISION_DIR)parse_precision_bonus.c \
											$(BONUS_PRECISION_DIR)precision_utils_bonus.c \
											$(BONUS_PRECISION_DIR)set_precision_bonus.c \
											$(BONUS_WIDTH_DIR)init_width_bonus.c \
											$(BONUS_WIDTH_DIR)set_width_bonus.c \
											$(BONUS_WIDTH_DIR)width_utils_bonus.c \
									$(BONUS_PARSE_DIR)parse_utils_bonus.c \
									$(BONUS_PRINT_DIR)print_utils_bonus.c \
									$(BONUS_PRINT_WITH_OPTIONS_DIR)print_option_utils_a_bonus.c \
									$(BONUS_PRINT_WITH_OPTIONS_DIR)print_option_utils_bonus.c \
									$(BONUS_PRINT_WITH_OPTIONS_DIR)init_print_ds_bonus.c \
									$(BONUS_PRINT_WITH_OPTIONS_DIR)print_with_option_bonus.c \
										$(BONUS_OP_CHAR_DIR)print_char_bonus.c \
										$(BONUS_OP_CHAR_DIR)process_char_combinations_bonus.c \
										$(BONUS_OP_DECIMAL_DIR)print_dec_bonus.c \
										$(BONUS_OP_DECIMAL_DIR)process_dec_op_combinations_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_minus_plus_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_minus_space_width_precision_bonus.c\
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_minus_space_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_minus_plus_width_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_minus_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_minus_width_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_plus_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_plus_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_plus_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_plus_width_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_plus_zero_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_space_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_space_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_space_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_space_width_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_space_zero_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_width_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_width_precision_bonus.c \
											$(BONUS_PROCESS_DEC_COMB_DIR)process_only_zero_width_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)calculate_print_amounts_a_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)calculate_print_amounts_b_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)check_dec_opt_a_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)condition_utils_a_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)condition_utils_b_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)option_cases_a_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)option_cases_b_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)option_cases_c_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)set_dec_precision_bonus.c \
												$(BONUS_PROCESS_DEC_UTILS_DIR)set_dec_width_bonus.c \
										$(BONUS_OP_HEX_DIR)print_hex_bonus.c \
											$(BONUS_OP_HEX_UTILS_DIR)set_amount_for_width_low_hex_bonus.c \
											$(BONUS_OP_HEX_UTILS_DIR)set_amount_for_width_upp_hex_bonus.c \
											$(BONUS_OP_HEX_UTILS_DIR)set_hex_precision_bonus.c \
											$(BONUS_OP_HEX_UTILS_DIR)set_hex_width_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_combinations_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_hash_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_hash_precision_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_hash_width_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_hash_width_precision_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_minus_hash_width_precision_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_minus_width_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_minus_width_precision_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_minush_hash_width.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_width_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_width_precision_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_precision_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_zero_width_bonus.c \
											$(BONUS_PROCESS_HEX_COMB_DIR)process_hex_zero_width_hash_bonus.c \
										$(BONUS_OP_LITERAL_DIR)print_literal_bonus.c \
											$(BONUS_PROCESS_LIT_COMB_DIR)process_literal_combinations_bonus.c \
											$(BONUS_PROCESS_LIT_COMB_DIR)process_literal_minus_width_bonus.c \
											$(BONUS_PROCESS_LIT_COMB_DIR)process_literal_width_bonus.c \
											$(BONUS_PROCESS_LIT_COMB_DIR)process_literal_zero_width_bonus.c \
												$(BONUS_PROCESS_LIT_UTILS_DIR)set_print_amount_literal_bonus.c \
										$(BONUS_OP_POINTER_DIR)process_pointer_with_options_bonus.c \
										$(BONUS_OP_POINTER_DIR)print_pointer_bonus.c \
										$(BONUS_OP_STRING_DIR)print_string_option_utils_bonus.c \
										$(BONUS_OP_STRING_DIR)process_string_with_options_bonus.c \
										$(BONUS_OP_STRING_DIR)print_string_with_options_bonus.c \
										$(BONUS_OP_UNSIGNED_DIR)print_unsigned_with_options_bonus.c \
										$(BONUS_OP_UNSIGNED_DIR)process_unsigned_with_options_bonus.c \
											$(BONUS_OP_UNSIGNED_COMB_DIR)process_unsigned_minus_width_bonus.c \
											$(BONUS_OP_UNSIGNED_COMB_DIR)process_unsigned_minus_width_precision_bonus.c \
											$(BONUS_OP_UNSIGNED_COMB_DIR)process_unsigned_width_bonus.c \
											$(BONUS_OP_UNSIGNED_COMB_DIR)process_unsigned_width_precision_bonus.c \
											$(BONUS_OP_UNSIGNED_COMB_DIR)process_unsigned_zero_bonus.c \
											$(BONUS_OP_UNSIGNED_COMB_DIR)process_unsigned_zero_width_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)calculate_unsigned_print_amounts_a_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)calculate_unsigned_print_amounts_b_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)check_hex_options_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)set_unsigned_prec_print_amount_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)set_unsigned_width_print_amount_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)unsigned_option_cases_a_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)unsigned_option_cases_b_bonus.c \
												$(BONUS_OP_UNSIGNED_UTILS_DIR)unsigned_option_cases_c_bonus.c \
									$(BONUS_SPECIFIERS_ADDONS_DIR)check_all_specifiers_bonus.c \
									$(BONUS_SPECIFIERS_ADDONS_DIR)init_spec_ds_bonus.c \
									$(BONUS_SPECIFIERS_ADDONS_DIR)validate_specifier_bonus.c \
										$(BONUS_CHAR_DIR)init_char_ds_bonus.c \
										$(BONUS_CHAR_DIR)process_char_bonus.c \
										$(BONUS_DECIMAL_DIR)check_dec_bonus.c \
										$(BONUS_DECIMAL_DIR)conditions_dec_bonus.c \
										$(BONUS_DECIMAL_DIR)init_dec_ds_bonus.c \
										$(BONUS_DECIMAL_DIR)parse_dec_bonus.c \
										$(BONUS_DECIMAL_DIR)print_dec_a_bonus.c \
										$(BONUS_DECIMAL_DIR)print_dec_b_bonus.c \
										$(BONUS_DECIMAL_DIR)process_dec_bonus.c \
										$(BONUS_DECIMAL_DIR)process_dec_checks_bonus.c \
										$(BONUS_DECIMAL_DIR)process_dec_utils_bonus.c \
										$(BONUS_DECIMAL_DIR)set_dec_flags_bonus.c \
										$(BONUS_HEXADECIMAL_DIR)hex_utils_bonus.c \
											$(BONUS_LOWERCASE_HEX_DIR)init_low_hex_ds_bonus.c \
											$(BONUS_LOWERCASE_HEX_DIR)parse_low_hex_bonus.c \
											$(BONUS_LOWERCASE_HEX_DIR)print_low_hex_bonus.c \
											$(BONUS_LOWERCASE_HEX_DIR)process_low_hex_bonus.c \
											$(BONUS_UPPERCASE_HEX_DIR)init_upp_hex_ds_bonus.c \
											$(BONUS_UPPERCASE_HEX_DIR)parse_upp_hex_bonus.c \
											$(BONUS_UPPERCASE_HEX_DIR)print_upp_hex_bonus.c \
											$(BONUS_UPPERCASE_HEX_DIR)process_upp_hex_bonus.c \
										$(BONUS_LITERAL_DIR)process_literal_bonus.c \
										$(BONUS_POINTER_DIR)check_pointer_bonus.c \
										$(BONUS_POINTER_DIR)init_pointer_ds_bonus.c \
										$(BONUS_POINTER_DIR)parse_pointer_bonus.c \
										$(BONUS_POINTER_DIR)print_pointer_bonus.c \
										$(BONUS_POINTER_DIR)process_pointer_bonus.c \
										$(BONUS_STRING_DIR)init_string_ds_bonus.c \
										$(BONUS_STRING_DIR)parse_string_bonus.c \
										$(BONUS_STRING_DIR)print_string_bonus.c \
										$(BONUS_STRING_DIR)process_string_bonus.c \
										$(BONUS_UNSIGNED_INT_DIR)check_unsigned_int_bonus.c \
										$(BONUS_UNSIGNED_INT_DIR)init_unsigned_int_ds_bonus.c \
										$(BONUS_UNSIGNED_INT_DIR)parse_unsigned_int_bonus.c \
										$(BONUS_UNSIGNED_INT_DIR)print_unsigned_int_bonus.c \
										$(BONUS_UNSIGNED_INT_DIR)process_unsigned_int_bonus.c \
									$(BONUS_UTILS_DIR)utils_bonus.c \

								
											
#********************************************************************************************************************************************************

FT_PRINTF_OBJS				:= $(patsubst $(SRCS_DIR)%.c,$(OBJECTS_DIR)srcs/%.o,$(FT_PRINTF_MANDATORY_FILES))

#********************************************************************************************************************************************************

FT_PRINTF_BONUS_OBJS 		:= \
	$(patsubst $(BONUS_SRCS_DIR)%.c,$(BONUS_OBJECTS_DIR)srcs_bonus/%.o,$(FT_PRINTF_BONUS_FILES))

#********************************************************************************************************************************************************

# bonus: $(NAME)

# $(NAME): $(FT_PRINTF_OBJS)
# 	$(AR) $(ARFLAGS) $(NAME) $(FT_PRINTF_OBJS)

# $(OBJECTS_DIR)srcs/%.o: $(SRCS_DIR)%.c
# 	@mkdir -p $(dir $@)
# 	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

#********************************************************************************************************************************************************

all: $(BONUS_NAME)

$(BONUS_NAME): $(FT_PRINTF_BONUS_OBJS)
	$(AR) $(ARFLAGS) $(BONUS_NAME) $(FT_PRINTF_BONUS_OBJS)

$(BONUS_OBJECTS_DIR)srcs_bonus/%.o: $(BONUS_SRCS_DIR)%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(BONUS_INCLUDES) -c $< -o $@

#********************************************************************************************************************************************************

clean:
	$(RM) -r $(OBJECTS_DIR) $(BONUS_OBJECTS_DIR)

#********************************************************************************************************************************************************

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)
	
#********************************************************************************************************************************************************

re: fclean all

#********************************************************************************************************************************************************

bonusre: fclean bonus

#********************************************************************************************************************************************************

.PHONY: all bonus clean fclean re bonusre

#********************************************************************************************************************************************************