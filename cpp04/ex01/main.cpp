#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << "\n--- copies ---\n";
    Dog a;
    Dog b(a);
    Cat c;
    Cat d;
    d = c;
    b.makeSound();
    d.makeSound();

    std::cout << "\n--- array of animals ---\n";
    const int size = 4;
    const Animal* animals[size];
    for (int n = 0; n < size; n++) {
        if (n < size / 2)
            animals[n] = new Dog();
        else
            animals[n] = new Cat();
    }
    for (int n = 0; n < size; n++)
        animals[n]->makeSound();
    for (int n = 0; n < size; n++)
        delete animals[n];

    std::cout << "\n--- deep copy: copy constructor ---\n";
    {
        Dog original;
        original.setIdea(0, "chase the ball");
        Dog copy(original);
        copy.setIdea(0, "sleep");
        std::cout << "original: " << original.getIdea(0) << "\n";
        std::cout << "copy: " << copy.getIdea(0) << "\n";
    }

    std::cout << "\n--- deep copy: assignment ---\n";
    {
        Cat original;
        Cat copy;
        original.setIdea(0, "knock over a glass");
        copy = original;
        std::cout << "copy after =: " << copy.getIdea(0) << "\n";
        copy.setIdea(0, "ignore everyone");
        std::cout << "original: " << original.getIdea(0) << "\n";
        std::cout << "copy: " << copy.getIdea(0) << "\n";
    }

    std::cout << "\n--- invalid ideas ---\n";
    a.setIdea(100, "out of bounds");
    std::cout << a.getIdea(100) << "\n";
    std::cout << a.getIdea(-1) << "\n";

    std::cout << "\n--- destructors ---\n";
    return 0;
}
