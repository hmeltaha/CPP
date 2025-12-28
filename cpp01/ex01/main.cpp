/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:23:24 by hmeltaha          #+#    #+#             */
/*   Updated: 2025/12/15 17:41:31 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"

int main()
{
	int n = 5;
	Zombie* horde = zombieHorde(n, "zombiee");

	for (int i = 0; i < n; i++)
		horde[i].announce();

	delete[] horde;
	return 0;
}
