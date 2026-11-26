/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Quit.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:03 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:04 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Ulysse — QUIT [:<raison>]

void	cmdQuit(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : server.disconnect(client, raison ou "Client Quit")
}
