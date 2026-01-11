#ifndef       CLAPTRAP_HPP
# define      CLAPTRAP_HPP
# include    <iostream>
# include    <string>
class ClapTrap
{
   private:
    std::string name;
    unsigned int hitpoints;
    unsigned int enrgy_points;
    unsigned int attack_damage;
    public:
    ClapTrap();
    ClapTrap(std::string name);
    ClapTrap(const ClapTrap &other);
    ClapTrap &operator=(const ClapTrap &other);
    ~ClapTrap();
    void attack(const std::string& target);
    void takedamage(unsigned int amount);
    void berepeired(unsigned int amount);
    std::string getName() const { return name; }
};

#endif