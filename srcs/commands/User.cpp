/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   User.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:14 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:15 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir — USER <username> <mode> <unused> :<realname>

void	cmdUser(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : 461 si moins de 4 paramètres, 462 si déjà enregistré,
	//        enregistrement terminé (PASS + NICK + USER) -> 001 à 004
}
