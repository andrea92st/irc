/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Invite.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:40:35 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:40:36 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir — INVITE <nick> <canal>

void	cmdInvite(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : 461, 401 nick inconnu, 403 canal inconnu, 442 pas membre,
	//        443 déjà membre, 482 si +i et pas opérateur ; 341 à l'invitant, INVITE à l'invité
}
