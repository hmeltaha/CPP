/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 20:46:20 by hala              #+#    #+#             */
/*   Updated: 2025/11/10 18:32:20 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
int main()
{
    Zombie *z1 = newZombie("zombie1");
    z1->announce();
    delete z1;
	randomChump("zombie2");
    return (0);
}