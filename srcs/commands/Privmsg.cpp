/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Privmsg.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:01 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:02 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir — PRIVMSG <cible> :<texte>

void	cmdPrivmsg(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : 411 sans cible, 412 sans texte, 401 nick inconnu, 403 canal inconnu,
	//        404 si pas membre du canal ; canal -> sendToChannel(..., &client)
}
