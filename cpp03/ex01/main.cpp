# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include <iostream>

int main() {
    std::cout << "--- construction / destruction chaining ---\n";
    {
        ScavTrap s("Chain");
    }

    std::cout << "\n--- ClapTrap vs ScavTrap ---\n";
    {
        ClapTrap clap("Clap");
        ScavTrap scav("Scav");

        clap.attack("target");
        scav.attack("target");
        scav.guardGate();
    }

    std::cout << "\n--- 100 hit points ---\n";
    {
        ScavTrap s("Tank");

        s.takeDamage(99);
        s.beRepaired(10);
        s.takeDamage(11);
        s.attack("target");
        s.beRepaired(10);
    }

    std::cout << "\n--- 50 energy points ---\n";
    {
        ScavTrap s("Energy");

        for (int i = 0; i < 50; i++)
            s.attack("target");
        s.attack("target");
        s.beRepaired(10);
    }

    std::cout << "\n--- copy constructor ---\n";
    {
        ScavTrap a("Original");
        a.takeDamage(99);
        ScavTrap b(a);

        b.takeDamage(1);
        a.attack("target");
    }

    std::cout << "\n--- assignment ---\n";
    {
        ScavTrap a("Original");
        ScavTrap b;
        a.takeDamage(99);
        b = a;

        b.takeDamage(1);
        a.attack("target");
    }
    return 0;
}
