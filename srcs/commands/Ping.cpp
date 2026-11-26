/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ping.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:40:54 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:40:55 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Ulysse — PING <token>

void	cmdPing(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : pas de paramètre -> 409 ERR_NOORIGIN ; sinon ":ircserv PONG ircserv :<token>"
}
