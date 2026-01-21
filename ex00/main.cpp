#include "Zombie.hpp"
#include <iostream>

Zombie* newZombie(std::string name);
void randomChump(std::string name);

int main()
{
    // Heap zombie
    Zombie* heapZombie = newZombie("HeapZombie");
    heapZombie->announce();
    delete heapZombie; // destructor called here

    std::cout << "-----" << std::endl;

    // Stack zombie
    randomChump("StackZombie"); // destructor called automatically

    return 0;
}