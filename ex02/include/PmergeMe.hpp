/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:53:12 by yorimek           #+#    #+#             */
/*   Updated: 2026/12/18 15:34:36 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <exception>
#include <iostream>
#include <vector>
#include <cstdlib>
#include <climits>

std::vector<int>	ft_parse_input(std::vector<int> &vec, char **argv, int argc);
void				ft_is_int(const std::string &str);
void				ft_sort_vec(std::vector<int> &input);

class PmergeMeException : public std::exception
{
	private:
		std::string	_message;

	public:
			PmergeMeException(const std::string msg): _message(msg){}
			virtual	~PmergeMeException() throw(){}
			virtual const char *what() const throw()
			{
				return (_message.c_str());
			}
};

struct s_elem
{
	int					val;
	std::vector<s_elem>	vect_b;
};


#endif