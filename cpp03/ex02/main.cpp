# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include "FragTrap.hpp"
# include <iostream>

int main() {
    std::cout << "--- construction / destruction chaining ---\n";
    {
        FragTrap f("Chain");
    }

    std::cout << "\n--- ClapTrap vs ScavTrap vs FragTrap ---\n";
    {
        ClapTrap clap("Clap");
        ScavTrap scav("Scav");
        FragTrap frag("Frag");

        clap.attack("target");
        scav.attack("target");
        frag.attack("target");
        scav.guardGate();
        frag.highFivesGuys();
    }

    std::cout << "\n--- 100 hit points ---\n";
    {
        FragTrap f("Tank");

        f.takeDamage(99);
        f.beRepaired(10);
        f.takeDamage(11);
        f.attack("target");
        f.beRepaired(10);
    }

    std::cout << "\n--- 100 energy points ---\n";
    {
        FragTrap f("Energy");

        for (int i = 0; i < 100; i++)
            f.attack("target");
        f.attack("target");
        f.beRepaired(10);
    }

    std::cout << "\n--- copy constructor ---\n";
    {
        FragTrap a("Original");
        a.takeDamage(99);
        FragTrap b(a);

        b.takeDamage(1);
        a.attack("target");
    }

    std::cout << "\n--- assignment ---\n";
    {
        FragTrap a("Original");
        FragTrap b;
        a.takeDamage(99);
        b = a;

        b.takeDamage(1);
        a.attack("target");
    }
    return 0;
}
