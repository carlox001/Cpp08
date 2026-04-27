/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 11:54:35 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/19 16:55:13 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
 # define EASYFIND_HPP
 # include <iostream>
 # include <exception>
 # include <vector>
 # include <deque>
 # include <list>
 # include <set>
 # include <map>

template <typename T>
void	easyfind(T container, int key)
{
	typename T::iterator	it;

	for (it = container.begin();it != container.end(); ++it)
	{
		if (*it == key)
		{
			std::cout << "Occurrence found: " << *it << std::endl;
			break ;
		}
	}
	if (it == container.end())
		throw std::exception();
}
 
#endif