/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 19:10:06 by hmeltaha          #+#    #+#             */
/*   Updated: 2025/11/10 18:55:00 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef CONTACT_HPP
# define CONTACT_HPP
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Contact.hpp"


class Contact{
	private :
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;
	public :
	void setFirst_name(std::string input);
	void setLast_name(std::string input);
	void setNickname(std::string input);		
	void setDarkest_secret(std::string input);
	void setPhone_number(std::string input);
	bool isDigitsOnly(const std::string &s);
	std::string getFirstName() const { return first_name; };
	std::string getLastName() const { return last_name; };
	std::string getNickname() const { return nickname; };
	std::string getPhoneNumber() const { return phone_number; };
	std::string getDarkestSecret() const { return darkest_secret; };
};


#endif