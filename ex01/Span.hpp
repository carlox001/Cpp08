/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 17:07:49 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/21 16:06:41 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
 # define SPAN_HPP
 # include <iostream>
 # include <vector>
 # include <exception>
 # include <cstdlib>
 # include <iterator>
 # include <algorithm>

class Span
{
	private:
		unsigned int		max;
		std::vector<int>	arr;

	public:
		Span(unsigned int N);
		Span(const Span& copy);
		~Span( void );
		
		Span&	operator=(Span& obj);
		void	addNumber(int num);
		int		shortestSpan( void );
		int		longestSpan( void );
		void	fillSpan(std::vector<int>::iterator begin, std::vector<int>::iterator end);
		void	printSpan( void );
};

#endif