/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:45:59 by hmeltaha          #+#    #+#             */
/*   Updated: 2025/11/20 15:30:12 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
#include <iostream>
#include <iomanip>
#include "Contact.hpp" 


class PhoneBook
{
	private :
	Contact contacts[8];
	int nextIndex;

	public :
	PhoneBook() {
		nextIndex = 0;
	}
	void add_contact(const Contact &c);
	void display_contact()const;
	void display_contact_details(const Contact &c) const;
};
#endif
