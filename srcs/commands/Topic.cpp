/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Topic.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:10 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:11 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Commands.hpp"
#include "Server.hpp"

// Saphir — TOPIC <canal> [:<topic>]

void	cmdTopic(Server& server, Client& client, const Message& msg)
{
	(void)server;
	(void)client;
	(void)msg;
	// TODO : sans topic -> 331 / 332 ; avec topic : 442 si pas membre,
	//        482 si +t et pas opérateur, sinon changement annoncé à tout le canal
}
