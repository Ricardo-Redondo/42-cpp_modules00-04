# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include <iostream>

int main() {
    std::cout << "--- construction / destruction chaining ---\n";
    {
        ScavTrap s("Chain");
    }   // ClapTrap is built first and destroyed last

    std::cout << "\n--- ClapTrap vs ScavTrap ---\n";
    {
        ClapTrap clap("Clap");
        ScavTrap scav("Scav");

        clap.attack("target");      // 0 damage
        scav.attack("target");      // 20 damage, ScavTrap's own message
        scav.guardGate();
    }

    std::cout << "\n--- 100 hit points ---\n";
    {
        ScavTrap s("Tank");

        s.takeDamage(99);           // still alive
        s.beRepaired(10);
        s.takeDamage(11);           // dies
        s.attack("target");
        s.beRepaired(10);
    }

    std::cout << "\n--- 50 energy points ---\n";
    {
        ScavTrap s("Energy");

        for (int i = 0; i < 50; i++)
            s.attack("target");
        s.attack("target");         // 51st: no energy left
        s.beRepaired(10);
    }

    std::cout << "\n--- copy constructor ---\n";
    {
        ScavTrap a("Original");
        a.takeDamage(99);
        ScavTrap b(a);

        b.takeDamage(1);            // dies: b copied a's 1 hit point
        a.attack("target");         // a is still alive
    }

    std::cout << "\n--- assignment ---\n";
    {
        ScavTrap a("Original");
        ScavTrap b;
        a.takeDamage(99);
        b = a;

        b.takeDamage(1);            // dies: b now has a's 1 hit point
        a.attack("target");
    }
    return 0;
}
