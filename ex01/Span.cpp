/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 17:37:57 by cazerini          #+#    #+#             */
/*   Updated: 2025/11/24 15:41:37 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int N): max(N)
{
	if (N <= 0)
		throw std::exception();
	return ;
}

Span::Span(const Span& copy): max(copy.max), arr(copy.arr)
{
	return ;
}
Span::~Span( void )
{
	return ;
}

Span&	Span::operator=(Span& obj)
{
	this->max = obj.max;
	for (unsigned int i = 0; i < obj.arr.size(); i++)
		arr.push_back(obj.arr.at(i));
	return (*this);
}

void	Span::addNumber(int num)
{
	if (this->arr.size() + 1 > this->max)
		throw std::exception();
	this->arr.push_back(num);
}

int	Span::shortestSpan( void )
{
	if (this->arr.size() <= 1)
		throw std::exception();

	std::sort(this->arr.begin(), this->arr.end());

	int	res = std::abs(this->arr.at(0) - this->arr.at(1));
	for (unsigned int i = 2; i < this->arr.size(); i++)
	{
		if (std::abs(this->arr.at(i - 1) - this->arr.at(i)) < res)
			res = std::abs(this->arr.at(i - 1) - this->arr.at(i));
	}
	return (res);
}

int	Span::longestSpan( void )
{
	if (this->arr.size() <= 1)
		throw std::exception();

	std::sort(this->arr.begin(), this->arr.end());
	int	res = std::abs(this->arr.at(0) - this->arr.at(this->arr.size() - 1));
	return (res);
}

void	Span::fillSpan(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
	for (std::vector<int>::iterator i = begin; i < end; i++)
	{
		this->arr.push_back(*i);
		if (this->arr.size() > this->max)
			throw std::exception();
	}
}

void	Span::printSpan( void )
{
	for (unsigned int i = 0; i < this->arr.size(); i++)
		std::cout << i << ": " << this->arr.at(i) << std::endl;
}
