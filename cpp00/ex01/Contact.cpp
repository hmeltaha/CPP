#include <iostream>
#include <iomanip>
#include <cctype>
#include "Contact.hpp"


bool Contact::isDigitsOnly(const std::string &s)
{
    if (s.empty())
        return false;

    size_t i = 0;
    if (s[0] == '+')
        i++;
    while (i < s.length())
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    return (true);
}
void Contact::setFirst_name(std::string input)
{
	while (true)
    {
        if (!input.empty())
        {
            first_name = input;
            break;
        }
        else
        {
            std::cout << "First name cannot be empty.\n";
            std::cout << "First Name: ";
            std::getline(std::cin, input);
		}
	}
}

void Contact::setLast_name(std::string input)
{
	while (true)
    {
        if (!input.empty())
        {
            last_name = input;
            break;
        }
        else
        {
            std::cout << "Last name cannot be empty.\n";
            std::cout << "Last Name: ";
            std::getline(std::cin, input);
		}
	}
}

void Contact::setNickname(std::string input)
{
	while (true)
	{
		if (!input.empty())
		{
			nickname = input;
			break;
		}
		else
		{
			std::cout << "Nickname cannot be empty.\n";
			std::cout << "Nickname: ";
			std::getline(std::cin, input);
		}
	}
}

void Contact::setDarkest_secret(std::string input)
{
	while (true)
	{
		if (!input.empty())
		{
			darkest_secret = input;
			break;
		}
		else
		{
			std::cout << "Darkest secret cannot be empty.\n";
			std::cout << "Darkest Secret: ";
			std::getline(std::cin, input);
		}
	}
}
    
void Contact::setPhone_number(std::string input)
{
    while (true)
    {
        if (!input.empty() && isDigitsOnly(input))
        {
            phone_number = input;
            break;
        }
        else
        {
            std::cout << "Invalid phone number. Only digits allowed.\n";
            std::cout << "Phone Number: ";
            std::getline(std::cin, input);
        }
    }
}

