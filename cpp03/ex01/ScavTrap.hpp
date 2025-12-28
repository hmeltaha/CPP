#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP
#include <iostream>
#include "ClapTrap.hpp"
#include <string>


class ScavTrap : public ClapTrap
{
public:
    ScavTrap();
    ScavTrap(const std::string& name);
	ScavTrap(const ScavTrap &other); // copy consrtucter
	ScavTrap& operator= (const ScavTrap& other); // copy assignmnent 
    ~ScavTrap();
	void guardGate();
	void attack(const std::string& target);
};


#endif