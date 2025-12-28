
#include "ClapTrap.hpp"

#include <iostream>

int main()
{
    std::cout << "===== CONSTRUCTOR TESTS =====\n";

    ClapTrap a("Hala");
    ClapTrap b; // default constructor test

    std::cout << "\n===== BASIC ACTION TESTS =====\n";
    a.attack("Dummy");
    a.takeDamage(3);
    a.beRepaired(2);

    std::cout << "\n===== ENERGY EDGE CASE =====\n";
    ClapTrap energyTest("EnergyTest");

    for (int i = 0; i < 10; i++)
        energyTest.attack("Dummy");

    std::cout << "-- Trying to attack with 0 energy --\n";
    energyTest.attack("Dummy"); // should do NOTHING

    std::cout << "-- Trying to repair with 0 energy --\n";
    energyTest.beRepaired(5); // should do NOTHING

    std::cout << "\n===== HP EDGE CASE =====\n";
    ClapTrap hpTest("HpTest");

    hpTest.takeDamage(9);
    hpTest.attack("Dummy");   // allowed (HP > 0)
    hpTest.takeDamage(1);     // HP should hit 0

    std::cout << "-- Trying to attack at 0 HP --\n";
    hpTest.attack("Dummy");  // should do NOTHING

    std::cout << "-- Trying to repair at 0 HP --\n";
    hpTest.beRepaired(5);    // should do NOTHING

    std::cout << "\n===== OVERKILL DAMAGE TEST =====\n";
    ClapTrap overkill("Overkill");

    overkill.takeDamage(50); // HP should clamp to 0
    overkill.takeDamage(10); // should remain 0, not negative

    std::cout << "\n===== MIXED STATE TEST =====\n";
    ClapTrap mix("Mix");

    mix.attack("Dummy");     // energy 9
    mix.takeDamage(10);      // HP 0
    mix.beRepaired(5);       // should FAIL (dead)
    mix.attack("Dummy");     // should FAIL (dead)

    std::cout << "\n===== END OF TESTS =====\n";
    return 0;
}

