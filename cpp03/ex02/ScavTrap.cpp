#include "ScavTrap.hpp"
#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
    std::cout << "ScavTrap default constructor called" << std::endl;
	this->Name = "default";
    this->Hit_points = 100;
    this->Energy_points = 50;
    this->Attack_damage = 20;
}

ScavTrap::ScavTrap(const std::string& name) :ClapTrap(name)
{
    this->Name = name;
    this->Hit_points = 100;
    this->Energy_points = 50;
    this->Attack_damage = 20;
	std::cout << "ScavTrap constructor called" << std::endl;

}


ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called" << std::endl;
    this->Name = other.Name;
    this->Hit_points = other.Hit_points;
    this->Energy_points = other.Energy_points;
    this->Attack_damage = other.Attack_damage;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "ScavTrap Copy assignment operator called" << std::endl;
	if(this != &other)
	{
		this->Name = other.Name;
		this->Hit_points = other.Hit_points;
		this->Energy_points = other.Energy_points;
		this->Attack_damage = other.Attack_damage;		
	}
    return (*this);
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor constructor called" << std::endl;
    // std::cout<<this->Name<< "was killed"<<std::endl;
}

void ScavTrap::guardGate()
{
	if(this->Energy_points <= 0)
    	std::cout << "ScavTrap is now in Gate keeper mode" << std::endl;
	else
    	std::cout << "ScavTrap is no longer in Gate keeper mode" << std::endl;
	return ;
}

void ScavTrap::attack(const std::string& target)
{
	if (Hit_points <= 0)
	{
	    std::cout << Name << "can't attack, I'm deadd" << std::endl;
	    return;
	}
	if (Energy_points <= 0)
	{
	    std::cout << Name << " can't attack, has no energy to attack" << std::endl;
	    return;
	}
	std::cout << Name << " ScavTrap attacks " << target << " causing " << this->Attack_damage << " points of damage!"<< std::endl;
	Energy_points--;
}
