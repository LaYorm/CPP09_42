/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:58:12 by yorimek           #+#    #+#             */
/*   Updated: 2026/12/18 15:44:09 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PmergeMe.hpp"

void	ft_is_int(const std::string &str)
{
	size_t	i = 0;

	while (str[i])
	{
		if (!isdigit(static_cast<int>(str[i])))
			throw PmergeMeException("Error => Invalid input. Only digit accepted");
		i++;
	}
	return ;
}

std::vector<int>	ft_parse_input(std::vector<int> &vec, char **argv, int argc)
{
 	if (argc < 2)
		throw PmergeMeException("Error => No argument provided.");
	for (int i = 1; i < argc; i++)
	{
		std::string str = argv[i];
		if (str.empty())
			throw PmergeMeException("Error => An argument is empty.");
		ft_is_int(str);
		long val = strtol(argv[i], NULL, 10);
		if (val > INT_MAX || val <= 0)
			throw PmergeMeException("Error => Input out of range");
		int	num = static_cast<int>(val);
		vec.push_back(num);
	}
	return (vec);
}

void	ft_sort_vec(std::vector<int> &input)
{
	std::vector<s_elem>	elems;

	for (size_t i = 0; i < input.size(); i++)
	{
		s_elem	tmp;
		tmp.val = input[i];
		elems.push_back(tmp);
	}
	
}
