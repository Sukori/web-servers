/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Resources.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pberset <pberset@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 12:05:45 by pberset           #+#    #+#             */
/*   Updated: 2026/07/06 12:06:27 by pberset          ###   Lausanne.ch       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RESOURCES_HPP
# define RESOURCES_HPP

# include <iostream>
# include <string>

class Resources {
	public:
		Resources(void);
		~Resources(void);

	private:
		std::string	_content;
};

#endif

