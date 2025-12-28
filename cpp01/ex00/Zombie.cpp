#include "Zombie.hpp"

Zombie::~Zombie(){
	std::cout << name << " is destroyed" << std::endl;
}

Zombie::Zombie(std::string n){
    name = n;
}

void Zombie::announce() const{
    std::cout << name << ": BraiiiiiiinnnzzzZ..."<< std::endl;
}
