/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dispatcher.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:23 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:24 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir

void	handleLine(Server& server, Client& client, const std::string& line)
{
	(void)server;
	(void)client;
	(void)line;
	// TODO :
	//  1. parseMessage() ; false -> on ignore
	//  2. table std::map<std::string, CommandHandler> (CAP, PING, PONG, QUIT, PASS, NICK, USER,
	//     PRIVMSG, TOPIC, INVITE, JOIN, PART, KICK, MODE)
	//  3. pas enregistré et commande hors PASS NICK USER CAP PING PONG QUIT -> 451
	//  4. commande inconnue -> 421
	//  5. sinon appel du handler
}
