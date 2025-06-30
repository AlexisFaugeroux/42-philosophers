# Colors
RESET			= "\033[0m"
BLACK    		= "\033[30m"    # Black
RED      		= "\033[31m"    # Red
GREEN    		= "\033[32m"    # Green
YELLOW   		= "\033[33m"    # Yellow
BLUE     		= "\033[34m"    # Blue
MAGENTA  		= "\033[35m"    # Magenta
CYAN     		= "\033[36m"    # Cyan
WHITE    		= "\033[37m"    # White

# Compiler
NAME			= philo
CC				= cc
# CFLAGS			= -Wall -Wextra -Werror -fsanitize=thread -g
CFLAGS			= -Wall -Wextra -Werror -g

# Libraries
LINKER			= -pthread

# Includes
INCLUDES_DIR	= includes
INCLUDES_FLAGS	= -I$(INCLUDES_DIR)
INCLUDES		= $(wildcard $(INCLUDES_DIR)/*.h)

# Sources
SRCS_DIR		= srcs/
SRCS_FILES		= main.c \
				  context/context.c \
				  context/fork.c \
				  context/monitor.c \
				  context/philo.c \
				  context/state.c \
				  parse/parse.c \
				  simulation/actions/die.c \
				  simulation/actions/drop_forks.c \
				  simulation/actions/eat.c \
				  simulation/actions/sleeps.c \
				  simulation/actions/take_forks.c \
				  simulation/actions/think.c \
				  simulation/helpers.c \
				  simulation/monitor.c \
				  simulation/philo.c \
				  simulation/start.c \
				  threads/create_threads.c \
				  threads/destroy_mutexes.c \
				  threads/init_mutexes.c \
				  threads/join_threads.c \
				  utils/clean_exit.c \
				  utils/ft_atoi.c \
				  utils/ft_atod.c \
				  utils/ft_atof.c \
				  utils/ft_isdigit.c \
				  utils/ft_isspace.c \
				  utils/ft_usleep.c \
				  utils/safe_log.c \
				  utils/now_ms.c

SRCS			= $(addprefix $(SRCS_DIR), $(SRCS_MAIN)) $(addprefix $(SRCS_DIR), $(SRCS_FILES))
SRCS_BONUS		= $(addprefix $(SRCS_DIR), $(SRCS_MAIN_BONUS)) $(addprefix $(SRCS_DIR), $(SRCS_FILES))

# Objects
OBJS_DIR		= objs/
OBJS_FILES		= $(SRCS_MAIN:.c=.o) $(SRCS_FILES:.c=.o)
OBJS			= $(addprefix $(OBJS_DIR), $(OBJS_FILES))

all: $(OBJS_DIR) ${NAME}
	@rm -rf $(BONUS_FLAG)

$(OBJS_DIR)%.o:	$(SRCS_DIR)%.c $(INCLUDES) | $(OBJS_DIR)
	@${CC} $(CFLAGS) $(INCLUDES_FLAGS) -c $< -o $@

$(OBJS_DIR):
	@mkdir -p $(OBJS_DIR) $(addprefix $(OBJS_DIR), $(dir $(SRCS_FILES)))

$(NAME): $(OBJS)
	@echo "compiling $(NAME)..."
	@${CC} ${CFLAGS} ${OBJS} -o ${NAME} $(LINKER)
	@echo $(GREEN)"$(NAME) compiled" $(RESET)

clean:
	@echo "deleting objects directory..."
	@rm -rf $(OBJS_DIR)
	@echo $(GREEN) "objects deleted" $(RESET)

fclean: clean
	@echo "begining full clean..."
	@echo " deleting $(NAME)..."
	@rm -f $(NAME)
	@echo $(GREEN) " $(NAME) deleted" $(RESET)
	@echo $(GREEN) "full clean done" $(RESET)

re:	fclean all

.PHONY: all clean fclean re
