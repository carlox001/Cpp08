/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 17:10:58 by cazerini          #+#    #+#             */
/*   Updated: 2025/11/24 15:23:09 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
 # define MUTANTSTACK_HPP
 # include <iostream>
 # include <stack>
 # include <deque>
 
 template <typename T>
 class MutantStack: public std::stack<T>
 {
	public:

		MutantStack( void ): std::stack<T>()
		{
			return ;
		}
		
		MutantStack(const MutantStack& copy): std::stack<T>(copy)
		{
			return ;
		}
		
		~MutantStack( void )
		{
			return ;
		}
		
		MutantStack&	operator=(const MutantStack& obj)
		{
			std::stack<T>::operator=(obj);
		}

		typedef typename std::deque<T>::iterator				iterator;
		typedef typename std::deque<T>::const_iterator			const_iterator;
		typedef typename std::deque<T>::reverse_iterator		reverse_iterator;
		typedef typename std::deque<T>::const_reverse_iterator	const_reverse_iterator;

		iterator		begin( void )
		{
			return (this->c.begin());
		}
		
		iterator		end( void )
		{
			return (this->c.end());
		}

		const_iterator		begin( void ) const
		{
			return (this->c.begin());
		}

		const_iterator		end( void ) const
		{
			return (this->c.end());
		}

		reverse_iterator		rbegin( void )
		{
			return (this->c.rbegin());
		}
		
		reverse_iterator		rend( void )
		{
			return (this->c.rend());
		}

		const_reverse_iterator		rbegin( void ) const
		{
			return (this->c.rbegin());
		}

		const_reverse_iterator		rend( void ) const
		{
			return (this->c.rend());
		}		
};

#endif