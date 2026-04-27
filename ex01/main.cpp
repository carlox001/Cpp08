/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 17:07:44 by cazerini          #+#    #+#             */
/*   Updated: 2025/11/21 18:19:40 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int	main( void )
{
	std::cout << "=========SUBJECT=========" << std::endl;
	
	try
	{
		Span sp = Span(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "=========ADDITIONAL 1=========" << std::endl;
	
	try
	{
		Span sp = Span(7);

		sp.addNumber(0);
		sp.addNumber(3);
		sp.addNumber(1);
		sp.addNumber(17);
		sp.addNumber(7);
		sp.addNumber(20);
		sp.addNumber(19);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "=========ADDITIONAL 2=========" << std::endl;
	
	try
	{
		Span sp = Span(0);

		sp.addNumber(0);
		sp.addNumber(3);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << ": tried to create an empity vector" << '\n';
	}
	
	std::cout << "=========ADDITIONAL 3=========" << std::endl;
	
	try
	{
		Span sp = Span(3);

		sp.addNumber(0);
		sp.addNumber(3);
		sp.addNumber(1);
		sp.addNumber(10000);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << ": tried to push more numbers than expected" << '\n';
	}

	std::cout << "=========ADDITIONAL 4=========" << std::endl;
	
	try
	{
		Span sp = Span(150);
		std::vector<int> vec;

		sp.addNumber(0);
		sp.addNumber(3);
		sp.addNumber(1);
		std::srand(time(NULL));
		for (unsigned int i = 0; i < 100; i++)
		{
			int	num = rand() % 500;
			vec.push_back(num);
		}
		sp.fillSpan(vec.begin(), vec.end());

		//sp.printSpan();
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << ": tried to push more numbers than expected" << '\n';
	}

	std::cout << "=========ADDITIONAL 5=========" << std::endl;
	
	try
	{
		Span sp = Span(150);
		std::vector<int> vec;

		sp.addNumber(0);
		sp.addNumber(3);
		sp.addNumber(1);
		std::srand(time(NULL));
		for (unsigned int i = 0; i < 1000; i++)
		{
			int	num = rand() % 5000;
			vec.push_back(num);
		}
		sp.fillSpan(vec.begin(), vec.end());

		// sp.printSpan();
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << ": tried to push more numbers than expected" << '\n';
	}

	return (0);
}