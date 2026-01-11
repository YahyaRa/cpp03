#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("default"), hitpoints(10), enrgy_points(10), attack_damage(0) {
    std::cout << "ClapTrap " << name << " default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : name(name), hitpoints(10), enrgy_points(10), attack_damage(0) {
    std::cout << "ClapTrap " << name << " parameterized constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other) {
    std::cout << "ClapTrap " << other.name << " copy constructor called" << std::endl;
    *this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
    std::cout << "ClapTrap " << other.name << " copy assignment operator called" << std::endl;
    if (this != &other) {
        name = other.name;
        hitpoints = other.hitpoints;
        enrgy_points = other.enrgy_points;
        attack_damage = other.attack_damage;
    }
    return *this;
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap " << name << " destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target) {
    if (enrgy_points > 0 && hitpoints > 0) {
        enrgy_points--;
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage!" << std::endl;
    } else {
        std::cout << "ClapTrap " << name << " has insufficient energy or hitpoints to attack." << std::endl;
    }
}

void ClapTrap::takedamage(unsigned int amount) {
    if (hitpoints <= amount) {
        hitpoints = 0;
        std::cout << "ClapTrap " << name << " takes " << amount << " points of damage and is now destroyed!" << std::endl;
    } else {
        hitpoints -= amount;
        std::cout << "ClapTrap " << name << " takes " << amount << " points of damage, remaining hitpoints: " << hitpoints << std::endl;
    }
}

void ClapTrap::berepeired(unsigned int amount) {
    if (enrgy_points > 0 && hitpoints > 0) {
        enrgy_points--;
        hitpoints += amount;
        std::cout << "ClapTrap " << name << " is repaired by " << amount << " points, new hitpoints: " << hitpoints << std::endl;
    } else {
        std::cout << "ClapTrap " << name << " has insufficient energy or hitpoints to be repaired." << std::endl;
    }
}
