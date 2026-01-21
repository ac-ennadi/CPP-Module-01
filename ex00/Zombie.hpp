# ifndef ZOMBIE_CPP
# define ZOMBIE_CPP

#include <string>

class Zombie 
{
    private:
        std::string name;
    public:
        Zombie(std::string name);
        ~Zombie();
        void announce( void ); 
};

#endif