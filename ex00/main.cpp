/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:14:23 by blohrer           #+#    #+#             */
/*   Updated: 2026/04/17 09:14:28 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main()
{
	try
	{
		std::vector<int> vec;
		vec.push_back(30);
		vec.push_back(20);
		vec.push_back(30);
		vec.push_back(40);

		std::vector<int>::iterator itVec = easyfind(vec, 30);
		std::cout << "Found in vector: " << *itVec << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Vector error: " << e.what() << std::endl;
	}

	try
	{
		std::list<int> lst;
		lst.push_back(1);
		lst.push_back(2);
		lst.push_back(3);
		lst.push_back(4);

		std::list<int>::iterator itList = easyfind(lst, 2);
		std::cout << "Found in list: " << *itList << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "List error: " << e.what() << std::endl;
	}

	try
	{
		std::deque<int> deq;
		deq.push_back(5);
		deq.push_back(15);
		deq.push_back(25);
		deq.push_back(35);

		std::deque<int>::iterator itDeque = easyfind(deq, 100);
		std::cout << "Found in deque: " << *itDeque << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Deque error: " << e.what() << std::endl;
	}

	return 0;
}
