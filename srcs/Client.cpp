/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Client.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ulyssezyberaj <ulyssezyberaj@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 19:41:20 by ulyssezyber       #+#    #+#             */
/*   Updated: 2026/11/13 19:41:21 by ulyssezyber      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Client.hpp"

// Ulysse

Client::Client(int fd, const std::string& host)
	: _fd(fd), _host(host), _passed(false), _registered(false), _closing(false)
{
}

Client::~Client()
{
	// Ne ferme PAS le fd : c'est le rôle de la boucle réseau
}

int					Client::getFd() const				{ return _fd; }
const std::string&	Client::getHost() const				{ return _host; }
const std::string&	Client::getNick() const				{ return _nick; }
const std::string&	Client::getUser() const				{ return _user; }
const std::string&	Client::getRealname() const			{ return _realname; }
void				Client::setNick(const std::string& nick)			{ _nick = nick; }
void				Client::setUser(const std::string& user)			{ _user = user; }
void				Client::setRealname(const std::string& realname)	{ _realname = realname; }

bool				Client::hasPassed() const			{ return _passed; }
void				Client::setPassed(bool value)		{ _passed = value; }
bool				Client::isRegistered() const		{ return _registered; }
void				Client::setRegistered(bool value)	{ _registered = value; }

std::string	Client::getPrefix() const
{
	return _nick + "!" + _user + "@" + _host;
}

std::string	Client::getTargetName() const
{
	if (_nick.empty())
		return "*";
	return _nick;
}

/* ============================ Buffers ============================ */

void	Client::appendInput(const char* data, size_t len)
{
	_inBuf.append(data, len);
}

bool	Client::extractLine(std::string& line)
{
	(void)line;
	// TODO : chercher '\n' dans _inBuf, extraire la ligne, retirer le '\r' final s'il existe,
	//        effacer la ligne de _inBuf. Pas de '\n' -> false (commande partielle, on attend la suite)
	return false;
}

void	Client::queueOutput(const std::string& data)
{
	_outBuf += data;
}

std::string&	Client::getOutBuf()				{ return _outBuf; }
bool			Client::hasPendingOutput() const	{ return !_outBuf.empty(); }

bool			Client::isClosing() const			{ return _closing; }
void			Client::markClosing()				{ _closing = true; }
