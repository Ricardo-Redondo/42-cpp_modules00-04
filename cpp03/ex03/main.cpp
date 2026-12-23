# include "DiamondTrap.hpp"
# include <iostream>

int main() {
    std::cout << "--- construction / destruction chaining ---\n";
    {
        DiamondTrap d("Chain");
    }   // only one ClapTrap is built

    std::cout << "\n--- abilities ---\n";
    {
        DiamondTrap d("Diamond");

        d.whoAmI();
        d.attack("target");         // ScavTrap's attack, FragTrap's 30 damage
        d.guardGate();              // from ScavTrap
        d.highFivesGuys();          // from FragTrap
    }

    std::cout << "\n--- 100 hit points (FragTrap) ---\n";
    {
        DiamondTrap d("Tank");

        d.takeDamage(99);           // still alive
        d.takeDamage(1);            // dies
        d.attack("target");
    }

    std::cout << "\n--- 50 energy points (ScavTrap) ---\n";
    {
        DiamondTrap d("Energy");

        for (int i = 0; i < 50; i++)
            d.attack("target");
        d.attack("target");         // 51st: no energy left
    }

    std::cout << "\n--- copy constructor ---\n";
    {
        DiamondTrap a("Original");
        a.takeDamage(99);
        DiamondTrap b(a);

        b.whoAmI();
        b.takeDamage(1);            // dies: b copied a's 1 hit point
        a.attack("target");         // a is still alive
    }

    std::cout << "\n--- assignment ---\n";
    {
        DiamondTrap a("Original");
        DiamondTrap b;
        b.whoAmI();
        a.takeDamage(99);
        b = a;

        b.whoAmI();
        b.takeDamage(1);            // dies: b now has a's 1 hit point
        a.attack("target");
    }
    return 0;
}
