/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hmeltaha <hmeltaha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 23:20:42 by hala              #+#    #+#             */
/*   Updated: 2025/12/25 14:50:55 by hmeltaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
//ClapTrap::ClapTrap(const std::string& name)

ClapTrap::ClapTrap()
{
    std::cout << "ClapTrap default constructor called" << std::endl;
	this->Name = "Default";
    this->Hit_points = 10;
    this->Energy_points = 10;
    this->Attack_damage = 0;
}

ClapTrap::ClapTrap(const std::string& name)
{
	std::cout << "ClapTrap constructor called" << std::endl;
    this->Name = name;
    this->Hit_points = 10;
    this->Energy_points = 10;
    this->Attack_damage = 0;
}


ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "ClapTrap copy constructor called" << std::endl;
    this->Name = other.Name;
    this->Hit_points = other.Hit_points;
    this->Energy_points = other.Energy_points;
    this->Attack_damage = other.Attack_damage;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "ClapTrap copy assignment operator called" << std::endl;
	if(this != &other)
	{
		this->Name = other.Name;
		this->Hit_points = other.Hit_points;
		this->Energy_points = other.Energy_points;
		this->Attack_damage = other.Attack_damage;		
	}
    return (*this);
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if(this->Hit_points <= 0)
    {
        std::cout << this->Name << "can't attack I am died" << std::endl;
        return;
    }
    else if(this->Energy_points <= 0)
    {
        std::cout << this->Name << "has no energy to attack" << std::endl;
        return;
    }
	std::cout<< this->Name <<" attacks "<< target << " causing " << this->Attack_damage << " points of damage!"<< std::endl;
    this->Energy_points--;
    return;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if(this->Hit_points <= 0)
	{
		std::cout << this->Name << "is already dead" << std::endl;
		return;
	}
	std::cout << this->Name << " has taken " << amount << " points of damage!" << std::endl;
	this->Hit_points -= amount;
	if (this->Hit_points < 0)
		this->Hit_points = 0;
}
 
void ClapTrap::beRepaired(unsigned int amount)
{
	if(this->Hit_points <= 0)
	{
		std::cout << this->Name << "can't repair, I'm died" << std::endl;
		return;
	}
	if(this->Energy_points <= 0)
	{
		std::cout << this->Name << "has no energy to repair" << std::endl;
		return;
	}
// can repair
	std::cout << this->Name << " repairs itself, regaining " << amount << " hit points!" << std::endl;
	this->Energy_points--;
	this->Hit_points += amount;
	return;
}