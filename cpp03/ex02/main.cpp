
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>


int main()
{
    std::cout << "\n===== CLAPTRAP TEST =====\n";
    ClapTrap clap("Base");

    clap.attack("Enemy");
    clap.takeDamage(3);
    clap.beRepaired(2);

    std::cout << "\n===== FRAGTRAP CREATION =====\n";
    FragTrap frag("Fraggy");

    std::cout << "\n===== FRAGTRAP STATS CHECK =====\n";
    frag.attack("Enemy");     // overridden attack
    frag.takeDamage(5);
    frag.beRepaired(5);

    std::cout << "\n===== FRAGTRAP SPECIAL =====\n";
    frag.highFivesGuys();

    std::cout << "\n===== ENERGY DRAIN TEST =====\n";
    for (int i = 0; i < 5; i++)
        frag.attack("Dummy");

    std::cout << "\n===== END OF MAIN =====\n";
    return 0;
}

