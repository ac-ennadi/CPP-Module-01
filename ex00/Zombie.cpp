#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(std::string name)
{
    this->name = name;
}

Zombie::~Zombie()
{
    std::cout << " is destroyed\n";
}

void Zombie::announce()
{
    std::cout << ": BraiiiiiiinnnzzzZ...\n";
}