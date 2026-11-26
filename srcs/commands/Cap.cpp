/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cap.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:40:32 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:40:33 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Ulysse — CAP : envoyé par irssi à la connexion, ignoré sans réponse

void	cmdCap(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
}
