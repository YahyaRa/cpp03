#include "ScavTrap.hpp"

int main() {
    ScavTrap scav1("Scavvy");
    ScavTrap scav2 = scav1;
    ScavTrap scav3;
    scav3 = scav1;

    scav1.attack("Target1");
    scav1.takedamage(5);
    scav1.berepeired(3);
    scav1.guardGate();

    scav2.attack("Target2");
    scav2.takedamage(15); 
    scav2.berepeired(10);
    scav2.guardGate();

    scav3.attack("Target3");
    scav3.takedamage(8);
    scav3.berepeired(5);
    scav3.guardGate();

    return 0;
}