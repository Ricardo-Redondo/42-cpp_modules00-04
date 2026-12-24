# include "DiamondTrap.hpp"
# include <iostream>

int main() {
    std::cout << "--- construction / destruction chaining ---\n";
    {
        DiamondTrap d("Chain");
    }

    std::cout << "\n--- abilities ---\n";
    {
        DiamondTrap d("Diamond");

        d.whoAmI();
        d.attack("target");
        d.guardGate();
        d.highFivesGuys();
    }

    std::cout << "\n--- 100 hit points (FragTrap) ---\n";
    {
        DiamondTrap d("Tank");

        d.takeDamage(99);
        d.takeDamage(1);
        d.attack("target");
    }

    std::cout << "\n--- 50 energy points (ScavTrap) ---\n";
    {
        DiamondTrap d("Energy");

        for (int i = 0; i < 50; i++)
            d.attack("target");
        d.attack("target");
    }

    std::cout << "\n--- copy constructor ---\n";
    {
        DiamondTrap a("Original");
        a.takeDamage(99);
        DiamondTrap b(a);

        b.whoAmI();
        b.takeDamage(1);
        a.attack("target");
    }

    std::cout << "\n--- assignment ---\n";
    {
        DiamondTrap a("Original");
        DiamondTrap b;
        b.whoAmI();
        a.takeDamage(99);
        b = a;

        b.whoAmI();
        b.takeDamage(1);
        a.attack("target");
    }
    return 0;
}
