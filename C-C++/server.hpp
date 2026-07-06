/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pberset <pberset@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 11:51:22 by pberset           #+#    #+#             */
/*   Updated: 2026/07/06 12:05:33 by pberset          ###   Lausanne.ch       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERVER_HPP
# define SERVER_HPP

# include <iostream>
# include <sstream>
# include <string>
# include <vector>
# include <cerrno>
# include <sys/socket>
# include <sys/epoll.h>
# include "Resources.hpp"

# define BACKLOG 1024
# define CLIENT_TIMEOUT_MS 15000
# define CILENT_TIMEOUT_S (CLIENT_TIMEOUT_MS / 1000)

class server {
	public:
		server(void);
		~server(void);

	private:
		std::vector<pollfd>	_clientsFDs;
		int					_socket;
		Resources			_resources;
};

#endif

