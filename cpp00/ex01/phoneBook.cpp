#include "PhoneBook.hpp"

void PhoneBook::add_contact(const Contact &c)
{
		contacts[nextIndex] = c;
		nextIndex = (nextIndex + 1) % 8;
}

void PhoneBook::display_contact_details(const Contact &c) const
{
    std::cout<<"First Name: "<<c.getFirstName()<<std::endl;
    std::cout<<"Last Name: "<<c.getLastName()<<std::endl;
    std::cout<<"Nickname: "<<c.getNickname()<<std::endl;
    std::cout<<"Phone Number: "<<c.getPhoneNumber()<<std::endl;
    std::cout<<"Darkest Secret: "<<c.getDarkestSecret()<<std::endl;
    return;
}


void PhoneBook::display_contact()const
{
    if(contacts[0].getFirstName().empty() && contacts[0].getLastName().empty() && contacts[0].getNickname().empty())
    {
        std::cout<<"Phonebook is empty, please add a contact first"<<std::endl;
        return;
    }
		std::cout << std::setw(10) << "Index" << "|";
		std::cout << std::setw(10) << "First Name" << "|";
		std::cout << std::setw(10) << "Last Name" << "|";
		std::cout << std::setw(10) << "Nickname" << std::endl;
        int i = 0;
        while(i < 8)
        {
            const Contact &c = contacts[i];
            if (!c.getFirstName().empty() || !c.getLastName().empty() || !c.getNickname().empty())
            {
                std::cout << std::setw(10) << i << "|";
                
                std::string firstName = c.getFirstName();
                if (firstName.length() > 10)
                    firstName = firstName.substr(0, 9) + ".";
                std::cout << std::setw(10) << firstName << "|";
                
                std::string lastName = c.getLastName();
                if (lastName.length() > 10)
                    lastName = lastName.substr(0, 9) + ".";
                std::cout << std::setw(10) << lastName << "|";
                
                std::string nickname = c.getNickname();
                if (nickname.length() > 10)
                    nickname = nickname.substr(0, 9) + ".";
                std::cout << std::setw(10) << nickname << std::endl;
            }
            i++;
        }
        while(true)
        {
            std::string input;
            std::cout<<"Enter number from 0 - 7 or Exit"<<std::endl;
            std::getline(std::cin,input);
			if (std::cin.eof())
				exit(1);
            if(input == "Exit")
                break;
            else if((input.length() == 1) && isdigit(input[0]))
            {
                int index = input[0] - '0';
                if(index >= 0 && index <= 7)
                {
                    display_contact_details(contacts[index - 1]);
                }
                else
                    std::cout<<"Invalid index"<<std::endl;
            }
            else
                std::cout<<"Invalid input, write a number from 1 to 8 or -Exit- to exit"<<std::endl;
        }
        return;
}

