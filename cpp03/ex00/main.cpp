# include "ClapTrap.hpp"
# include <iostream>

int main() {
    ClapTrap a("A");

    a.attack("B");
    a.takeDamage(5);
    a.beRepaired(10);

    for (int i = 1; i <= 10; i++)
        a.attack("B");

    a.takeDamage(20);

    std::cout << "\n--- acting while dead ---\n";
    a.attack("B");
    a.beRepaired(10);
    a.takeDamage(1);

    std::cout << "\n--- copy constructor ---\n";
    ClapTrap c("C");
    c.takeDamage(9);
    ClapTrap d(c);
    d.takeDamage(1);        // dies: d copied c's 1 hit point
    c.attack("B");          // c is still alive: d is a separate object

    std::cout << "\n--- assignment ---\n";
    ClapTrap e;
    e = c;
    e.takeDamage(1);        // dies: e now has c's 1 hit point
    c.attack("B");

    std::cout << "\n--- big numbers ---\n";
    ClapTrap f("F");
    f.beRepaired(4294967295u);
    f.takeDamage(1);
    f.takeDamage(4294967295u);

    std::cout << "\n--- destructors ---\n";
}
