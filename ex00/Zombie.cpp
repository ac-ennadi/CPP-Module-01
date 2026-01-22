# include "Zombie.hpp"
# include <iostream>

Zombie::Zombie(std::string name) {
    Zombie::name = name;
};

Zombie::~Zombie() {
    std::cout << "Zombie " << name << " is destroyed" << std::endl;
};

void Zombie::announce() 
{
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}