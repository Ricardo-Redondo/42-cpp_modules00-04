# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include "FragTrap.hpp"
# include <iostream>

int main() {
    std::cout << "--- construction / destruction chaining ---\n";
    {
        FragTrap f("Chain");
    }   // ClapTrap is built first and destroyed last

    std::cout << "\n--- ClapTrap vs ScavTrap vs FragTrap ---\n";
    {
        ClapTrap clap("Clap");
        ScavTrap scav("Scav");
        FragTrap frag("Frag");

        clap.attack("target");      // 0 damage
        scav.attack("target");      // 20 damage
        frag.attack("target");      // 30 damage
        scav.guardGate();
        frag.highFivesGuys();
    }

    std::cout << "\n--- 100 hit points ---\n";
    {
        FragTrap f("Tank");

        f.takeDamage(99);           // still alive
        f.beRepaired(10);
        f.takeDamage(11);           // dies
        f.attack("target");
        f.beRepaired(10);
    }

    std::cout << "\n--- 100 energy points ---\n";
    {
        FragTrap f("Energy");

        for (int i = 0; i < 100; i++)
            f.attack("target");
        f.attack("target");         // 101st: no energy left
        f.beRepaired(10);
    }

    std::cout << "\n--- copy constructor ---\n";
    {
        FragTrap a("Original");
        a.takeDamage(99);
        FragTrap b(a);

        b.takeDamage(1);            // dies: b copied a's 1 hit point
        a.attack("target");         // a is still alive
    }

    std::cout << "\n--- assignment ---\n";
    {
        FragTrap a("Original");
        FragTrap b;
        a.takeDamage(99);
        b = a;

        b.takeDamage(1);            // dies: b now has a's 1 hit point
        a.attack("target");
    }
    return 0;
}
