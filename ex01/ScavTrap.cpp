#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("default_scav") {
    std::cout << "ScavTrap " << "default_scav" << " default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
    std::cout << "ScavTrap " << name << " parameterized constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other) {
    std::cout << "ScavTrap " << other.getName() << " copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
    std::cout << "ScavTrap " << other.getName() << " copy assignment operator called" << std::endl;
    if (this != &other) {
        ClapTrap::operator=(other);
    }
    return *this;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << getName() << " destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target) {
    ClapTrap::attack(target);
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap " << getName() << " is now in Gate Keeper mode." << std::endl;
}
