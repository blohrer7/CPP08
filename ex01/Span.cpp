/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:14:47 by blohrer           #+#    #+#             */
/*   Updated: 2026/04/17 09:14:48 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Span.hpp"

Span::Span() : _maxSize(0)
{
}

Span::Span(unsigned int N) : _maxSize(N)
{
}

Span::Span(const Span& other) : _maxSize(other._maxSize), _numbers(other._numbers)
{
}

Span& Span::operator=(const Span& other)
{
	if (this != &other)
	{
		_maxSize = other._maxSize;
		_numbers = other._numbers;
	}
	return *this;
}

Span::~Span()
{
}

void	Span::addNumber(int number)
{
	if (_numbers.size() >= _maxSize)
		throw SpanFullException();
	_numbers.push_back(number);
}

int	Span::shortestSpan() const
{
	std::vector<int>	tmp;
	unsigned int		i;
	int					shortest;
	int					currentSpan;

	if (_numbers.size() < 2)
		throw NoSpanFoundException();

	tmp = _numbers;
	std::sort(tmp.begin(), tmp.end());

	shortest = tmp[1] - tmp[0];
	i = 1;
	while (i < tmp.size() - 1)
	{
		currentSpan = tmp[i + 1] - tmp[i];
		if (currentSpan < shortest)
			shortest = currentSpan;
		i++;
	}
	return shortest;
}

int	Span::longestSpan() const
{
	int	min;
	int	max;

	if (_numbers.size() < 2)
		throw NoSpanFoundException();

	min = *std::min_element(_numbers.begin(), _numbers.end());
	max = *std::max_element(_numbers.begin(), _numbers.end());
	return (max - min);
}

const char* Span::SpanFullException::what() const throw()
{
	return "Span is full";
}

const char* Span::NoSpanFoundException::what() const throw()
{
	return "Not enough numbers to find a span";
}
