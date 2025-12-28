#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"
#include <string>
#include <iostream>


class HumanA//always armed
{
	public:
		HumanA(const std::string& name, Weapon& weapon);
		~HumanA();
		void attack()const;
	private:
		std::string name;
		Weapon& weapon; //reference to weapon because HumanA is always armed
};

#endif