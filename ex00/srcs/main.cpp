#include "iostream"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Wrong.hpp"

int main()
{
    std::cout << "\n--------------------------------" << std::endl;
    std::cout << "|        STANDARD TESTS        |" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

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

    std::cout << "\n--------------------------------" << std::endl;
    std::cout << "|          WRONG TESTS         |" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

    const WrongAnimal* f = new WrongCat();
    std::cout << f->getType() << " " << std::endl;
    f->makeSound();

    delete f;

    std::cout << "\n--------------------------------" << std::endl;
    std::cout << "|       CONSTRUCTOR TESTS      |" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

    const WrongAnimal* wa = new WrongAnimal();
    std::cout << wa->getType() << " " << std::endl;
    wa->makeSound();
    
    const Animal* a = new Animal();
    std::cout << a->getType() << " " << std::endl;
    a->makeSound();

    delete wa;
    delete a;

    return 0;
}