/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Server.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:32 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:33 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <utility>

#include "Server.hpp"
#include "Commands.hpp"
#include "Utils.hpp"

// Ulysse

Server::Server(int port, const std::string& password)
	: _listenFd(-1), _password(password), _name("ircserv")
{
	setupListener(port);
}

Server::~Server()
{
	// TODO : fermer tous les fds clients et le fd d'écoute
}

void	Server::run()
{
	// TODO : boucle poll() unique
	//  - avant chaque poll() : events = POLLIN | (hasPendingOutput() ? POLLOUT : 0)
	//  - fd d'écoute prêt -> acceptClient()
	//  - POLLIN  -> readFrom()  ; POLLOUT -> writeTo()
	//  - POLLHUP / POLLERR -> déconnexion
	//  - fin de tour : closeClient() pour chaque client isClosing() sans sortie en attente
	//  - sortie propre sur SIGINT
}

/* ======================= API pour les commandes ======================= */

void	Server::sendTo(Client& client, const std::string& line)
{
	(void)client;
	(void)line;
	// TODO : client.queueOutput(line + "\r\n")
}

void	Server::sendNumeric(Client& client, const std::string& code, const std::string& params)
{
	(void)client;
	(void)code;
	(void)params;
	// TODO : sendTo(client, ":" + _name + " " + code + " " + client.getTargetName() + " " + params)
}

void	Server::sendToChannel(const Channel& channel, const std::string& line, Client* except)
{
	(void)channel;
	(void)line;
	(void)except;
	// TODO
}

void	Server::sendToNeighbours(Client& client, const std::string& line, bool includeSelf)
{
	(void)client;
	(void)line;
	(void)includeSelf;
	// TODO
}

void	Server::disconnect(Client& client, const std::string& reason)
{
	(void)client;
	(void)reason;
	// TODO : QUIT aux voisins, retrait des canaux et invitations,
	//        suppression des canaux vides, "ERROR :<reason>", markClosing()
}

Client*	Server::findClientByNick(const std::string& nick)
{
	(void)nick;
	// TODO : comparaison via ircLower()
	return NULL;
}

Channel*	Server::findChannel(const std::string& name)
{
	std::map<std::string, Channel>::iterator	it = _channels.find(ircLower(name));

	if (it == _channels.end())
		return NULL;
	return &it->second;
}

Channel&	Server::createChannel(const std::string& name)
{
	std::string									key = ircLower(name);
	std::map<std::string, Channel>::iterator	it = _channels.find(key);

	if (it == _channels.end())
		it = _channels.insert(std::make_pair(key, Channel(name))).first;
	return it->second;
}

void	Server::removeChannelIfEmpty(const std::string& name)
{
	(void)name;
	// TODO
}

const std::string&	Server::getPassword() const
{
	return _password;
}

const std::string&	Server::getName() const
{
	return _name;
}

/* ============================ Réseau (privé) ============================ */

void	Server::setupListener(int port)
{
	(void)port;
	// TODO : socket, setsockopt(SO_REUSEADDR), fcntl(fd, F_SETFL, O_NONBLOCK),
	//        bind sur INADDR_ANY, listen, ajout dans _pollFds
}

void	Server::acceptClient()
{
	// TODO : accept, fcntl(fd, F_SETFL, O_NONBLOCK), host via inet_ntoa,
	//        _clients.insert(std::make_pair(fd, Client(fd, host))), ajout dans _pollFds
}

void	Server::readFrom(Client& client)
{
	(void)client;
	// TODO : UN recv, 0 ou -1 -> déconnexion (jamais d'errno),
	//        appendInput, puis handleLine() pour chaque extractLine() tant que !isClosing()
}

void	Server::writeTo(Client& client)
{
	(void)client;
	// TODO : UN send du buffer de sortie, -1 -> déconnexion (jamais d'errno),
	//        retirer du buffer ce qui a été envoyé
}

void	Server::closeClient(int fd)
{
	(void)fd;
	// TODO : close(fd), retrait de _pollFds et de _clients
}
