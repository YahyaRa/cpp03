#include "FragTrap.hpp"
FragTrap::FragTrap() : ClapTrap("default_frag") {
    std::cout << "FragTrap " << getName() << " default constructor called" << std::endl;
}
FragTrap::FragTrap(std::string name) : ClapTrap(name) {
    std::cout << "FragTrap " << getName() << " parameterized constructor called" << std::endl;
}
FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) {
    std::cout << "FragTrap " << other.getName() << " copy constructor called" << std::endl;
}
FragTrap &FragTrap::operator=(const FragTrap &other) {
    std::cout << "FragTrap " << other.getName() << " copy assignment operator called" << std::endl;
    if (this != &other) {
        ClapTrap::operator=(other);
    }
    return *this;
}
FragTrap::~FragTrap() {
    std::cout << "FragTrap " << getName() << " destructor called" << std::endl;
}
void FragTrap::highFivesGuys(void) {
    std::cout << "FragTrap " << getName() << " requests a high five!" << std::endl;
}