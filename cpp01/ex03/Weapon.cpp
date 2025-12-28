#include "Weapon.hpp"

//this-> accessing the member of the object pointed to by this.
Weapon::Weapon(const std::string &type) : type(type) {}
Weapon::~Weapon() {}

const std::string &Weapon::getType() const 
{
	return this->type;
}

void Weapon::setType(const std::string &newType) {
	this->type = newType;
}
