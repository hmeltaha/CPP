
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n--- Creating ClapTrap ---\n";
    ClapTrap clap("Hala ");

    std::cout << "\n--- ClapTrap Actions ---\n";
    clap.attack("TargetDummy");
    clap.takeDamage(5);
    clap.beRepaired(3);

    std::cout << "\n--- Creating ScavTrap ---\n";
    ScavTrap scav("GateKeeper");

    std::cout << "\n--- ScavTrap Actions ---\n";
    scav.attack("TargetDummy");    // overridden attack
    scav.takeDamage(30);           // inherited
    scav.beRepaired(20);           // inherited
    scav.guardGate();              // unique function

    std::cout << "\n--- More ScavTrap Tests ---\n";
    // test energy exhaustion
    for (int i = 0; i < 12; ++i)
        scav.attack("Dummy");  

    std::cout << "\n--- End of main ---\n";
    return 0;
}

// #include "ClapTrap.hpp"
// #include "ScavTrap.hpp"

// int main()
// {
//     std::cout << "=== CONSTRUCTION TEST ===" << std::endl;
//     ClapTrap clap("Hala");
//     ScavTrap scav("GateKeeper");

//     std::cout << "\n=== ACTION TEST ===" << std::endl;
//     clap.attack("TargetDummy");   // ClapTrap message
//     scav.attack("TargetDummy");   // ScavTrap message

//     std::cout << "\n=== DESTRUCTION TEST ===" << std::endl;
//     // Objects go out of scope here; destructors are called automatically

//     return 0;
// }
