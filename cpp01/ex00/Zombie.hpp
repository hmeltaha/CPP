#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>
//Constructors = automatic, consistent, safe, and flexible object setup

class Zombie 
{
	private:
	std::string name;
public:
    Zombie(std::string name);
    ~Zombie();
    void announce() const;
};

void randomChump(std::string name);
Zombie *newZombie(std::string name);

#endif
