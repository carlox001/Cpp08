/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 11:54:25 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/19 17:06:28 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int	main( void )
{
	std::cout << "==========VECTOR==========" << std::endl;

	try
	{
		std::vector<int>	vec;
		
		vec.push_back(1);
		vec.push_back(4);
		vec.push_back(6);
		vec.push_back(7);
		vec.push_back(2);
		::easyfind(vec, 7);
		::easyfind(vec, 0);
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << "==========DEQUE==========" << std::endl;

	try
	{
		std::deque<char>	deq;
		
		deq.push_back('a');
		deq.push_back('z');
		deq.push_back('s');
		deq.push_back('j');
		deq.push_back('l');
		::easyfind(deq, 'z');
		::easyfind(deq, 'k');
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	
	std::cout << "==========LIST==========" << std::endl;

	try
	{
		std::list<char>	l;
		
		l.push_back('w');
		l.push_back('k');
		l.push_back('u');
		l.push_back('h');
		l.push_back('f');
		::easyfind(l, 'k');
		::easyfind(l, 'l');
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << "==========SET==========" << std::endl;

	try
	{
		std::set<int>	s;
		
		s.insert(2);
		s.insert(3);
		s.insert(10);
		s.insert(5);
		s.insert(2);
		::easyfind(s, 2);
		::easyfind(s, 0);
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	
	return (0);
}