/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Nick.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:40:45 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:40:46 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir — NICK <nickname>

void	cmdNick(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : 431 si pas de nick, 432 si caractères invalides, 433 si déjà pris,
	//        si déjà enregistré : ":<ancien prefix> NICK :<nouveau>" via sendToNeighbours(..., true)
}
