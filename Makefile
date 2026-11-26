# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/13 19:39:56 by ulyssezyber       #+#    #+#              #
#    Updated: 2026/11/13 19:39:59 by ulyssezyber      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= ircserv

CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
CPPFLAGS	= -Iincludes -MMD -MP

SRC_DIR		= srcs
OBJ_DIR		= obj

SRCS		= main.cpp \
			  Server.cpp \
			  Client.cpp \
			  Channel.cpp \
			  Message.cpp \
			  Dispatcher.cpp \
			  Utils.cpp \
			  commands/Cap.cpp \
			  commands/Ping.cpp \
			  commands/Pong.cpp \
			  commands/Quit.cpp \
			  commands/Pass.cpp \
			  commands/Nick.cpp \
			  commands/User.cpp \
			  commands/Privmsg.cpp \
			  commands/Topic.cpp \
			  commands/Invite.cpp \
			  commands/Join.cpp \
			  commands/Part.cpp \
			  commands/Kick.cpp \
			  commands/Mode.cpp

OBJS		= $(addprefix $(OBJ_DIR)/, $(SRCS:.cpp=.o))
DEPS		= $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re
