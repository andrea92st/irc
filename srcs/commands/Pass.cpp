/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Pass.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:40:51 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:40:52 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir — PASS <password>

void	cmdPass(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : 461 si pas de paramètre, 462 si déjà enregistré,
	//        mauvais mot de passe -> 464 puis server.disconnect()
}
