#include "Zombie.hpp"


Zombie::Zombie() : name("") {} //initializer list

Zombie::~Zombie() {
        std::cout << name << " is destroyed" << std::endl;
}
// Zombie::Zombie(std::string n) : name(n) {}

void Zombie::setName(std::string n){
    name = n;
}

void Zombie::announce() const{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

// Zombie *newZombie(std::string name)
// {
//     Zombie *z = new Zombie(name);
//     return z;
// }

