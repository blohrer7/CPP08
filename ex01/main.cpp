/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:14:40 by blohrer           #+#    #+#             */
/*   Updated: 2026/04/17 09:14:40 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Span.hpp"
#include <iostream>
#include <list>
#include <vector>

int main()
{
	std::cout << "----- Subject test -----" << std::endl;
	try
	{
		Span sp(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n----- Full span test -----" << std::endl;
	try
	{
		Span sp(2);

		sp.addNumber(42);
		sp.addNumber(84);
		sp.addNumber(100);
	}
	catch (const std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n----- Not enough numbers test -----" << std::endl;
	try
	{
		Span sp(5);

		sp.addNumber(10);
		std::cout << sp.shortestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n----- Range test -----" << std::endl;
	try
	{
		Span sp(10);
		std::list<int> values;

		values.push_back(100);
		values.push_back(101);
		values.push_back(102);
		values.push_back(103);
		values.push_back(104);

		sp.addRange(values.begin(), values.end());

		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n----- 10000 numbers test -----" << std::endl;
	try
	{
		Span sp(10000);
		std::vector<int> big;
		int i;

		i = 0;
		while (i < 10000)
		{
			big.push_back(i * 2);
			i++;
		}
		sp.addRange(big.begin(), big.end());

		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	return 0;
}
