/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 16:55:51 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 17:07:29 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

//pointer hold the memory adress of the string
//reference is an alias for another object -- not a copy !!!

int main()
{
    std::string s = "HI THIS IS BRAIN";
    std::string* stringPTR = &s;
    std::string& stringREF = s;

    std::cout << "Memory adress of the string variable: " << &s << std::endl;
    std::cout << "Memory adress held by stringPTR: " << stringPTR << std::endl;
    std::cout << "Memory adress held by stringREF: " << &stringREF << std::endl;

    std::cout << "Value of the string variable: " << s << std::endl;
    std::cout << "Value pointed to by stringPTR: " << *stringPTR  << std::endl;
    std::cout << "Value pointed to by stringREF: " << stringREF << std::endl;

    return (0);
}