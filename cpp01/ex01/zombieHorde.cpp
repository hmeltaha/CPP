#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string Name)
{
    if (N <= 0)
        return NULL;
		

    Zombie* horde = new Zombie[N];

    for (int i = 0; i < N; i++)
    {
        std::stringstream ss;
        ss << Name << "_" << i;

        horde[i].setName(ss.str());//take everything inside the stringstream as a string
    }
    return (horde);
}
// stringstream:class that lets you build a string piece by piece