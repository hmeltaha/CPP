#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "HumanA.hpp"
#include "Weapon.hpp"

class HumanB
{
	public:
		HumanB(const std::string& name);
		~HumanB();
		void attack()const;
		void setWeapon(Weapon& weapon);
	private:
		std::string name;
		Weapon* weapon; //pointer to Weapon because HumanB may be unarmed
};

#endif