/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:46:59 by hmeltaha          #+#    #+#             */
/*   Updated: 2025/11/20 14:06:19 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

bool safe_getline(std::string &command)
{
    if (!std::getline(std::cin, command))
    {
        std::cout << "Bye🔥" << std::endl;
        std::cin.clear();
        return false;
    }
    return true;
}
int main()
{
	PhoneBook my_phonebook;
	while(1)
	{
		std::string command;
        std::cout << "please enter command:" << std::endl;
        if (!safe_getline(command)) 
			return 1;
		else if(command.empty())
		{
			continue;
		}
		else if (command == "ADD")
		{
		    Contact new_contact;
		    std::string input;
		    std::cout << "Please enter the contact details:\n";
		    std::cout << "First Name: ";
		    if (!safe_getline(input))
				return 1;
		    new_contact.setFirst_name(input);
		    std::cout << "Last Name: ";
		    if (!safe_getline(input))
				return 1;
		    new_contact.setLast_name(input);
		    std::cout << "Nickname: ";
		    if (!safe_getline(input))
				return 1;
		    new_contact.setNickname(input);
		    std::cout << "Phone Number: ";
		    if (!safe_getline(input))
				return 1;
		    new_contact.setPhone_number(input);
		    std::cout << "Darkest Secret: ";
		    if (!safe_getline(input))
				return 1;
		    new_contact.setDarkest_secret(input);
		    my_phonebook.add_contact(new_contact);
		}
		else if(command == "SEARCH") 
		{
			my_phonebook.display_contact();
		}
		else if(command == "EXIT")
			break;
		else
			std::cout<<"Invalid command"<<std::endl;
	}
	return(0);
}