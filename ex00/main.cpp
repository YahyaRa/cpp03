#include "ClapTrap.hpp"

int main() {
    ClapTrap clap1("Clappy");
    ClapTrap clap2 = clap1;
    ClapTrap clap3;
    clap3 = clap1;

    clap1.attack("Target1");
    clap1.takedamage(5);
    clap1.berepeired(3);

    clap2.attack("Target2");
    clap2.takedamage(15); 
    clap2.berepeired(10);

    clap3.attack("Target3");
    clap3.takedamage(8);
    clap3.berepeired(5);

    return 0;
}