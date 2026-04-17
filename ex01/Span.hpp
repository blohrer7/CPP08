/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:14:55 by blohrer           #+#    #+#             */
/*   Updated: 2026/04/17 09:14:56 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once

#include <vector>
#include <algorithm>
#include <exception>
#include <iterator>

class Span
{
	private:
		unsigned int		_maxSize;
		std::vector<int>	_numbers;

	public:
		Span();
		Span(unsigned int N);
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();

		void	addNumber(int number);

		template <typename Iterator>
		void	addRange(Iterator begin, Iterator end)
		{
			unsigned int	rangeSize;

			rangeSize = std::distance(begin, end);
			if (_numbers.size() + rangeSize > _maxSize)
				throw SpanFullException();
			_numbers.insert(_numbers.end(), begin, end);
		}

		int		shortestSpan() const;
		int		longestSpan() const;

		class SpanFullException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class NoSpanFoundException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};
