/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 01:33:36 by hala              #+#    #+#             */
/*   Updated: 2025/12/15 18:01:37 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main()
{
    std::string str ="HI THIS IS BRAIN";
    std::string* stringPTR = &str; //pointer to the string 
    std::string& stringREF = str; //reference to the string , another name for it
    std::cout<<"The memory address of the string variable:"<< &str<<std::endl;
    std::cout<<"The memory address held by stringPTR:"<< stringPTR<<std::endl;
    std::cout<<"The memory address held by stringREF:"<< &stringREF<<std::endl;
    std::cout << str << std::endl;
    std::cout << *stringPTR << std::endl;
    std::cout << stringREF << std::endl;
   return 0;
}