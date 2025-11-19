#include "iostream"
#include "../includes/Cat.hpp"
#include "../includes/Dog.hpp"
#include "Wrong.hpp"
#include "Brain.hpp"

int main()
{
    std::cout << "\n--------------------------------" << std::endl;
    std::cout << "|       DEEP COPY TEST         |" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

    Dog basicDog;
    basicDog.getBrain()->setIdea(0, "Eating treats");

    Dog copiedDog = basicDog;

    std::cout << "\nOriginal idea        : " << basicDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied idea          : " << copiedDog.getBrain()->getIdea(0) << std::endl;

    copiedDog.getBrain()->setIdea(0, "Sleeping");

    std::cout << "\nAfter modification : " << std::endl;
    std::cout << "Original idea        : " << basicDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied idea          : " << copiedDog.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n--------------------------------" << std::endl;
    std::cout << "|      ARRAY OF ANIMALS TEST   |" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

    const int size = 6;
    AAnimal* animals[size];

    for (int x = 0; x < size; x++)
    {
        if (x < size / 2)
            animals[x] = new Dog();
        else
            animals[x] = new Cat();
    }

    std::cout << "\nDeleting animals array...\n" << std::endl;

    for (int x = 0; x < size; x++)
        delete animals[x];

    std::cout << "\n--------------------------------" << std::endl;
    std::cout << "|          ERROR TEST            |" << std::endl;
    std::cout << "--------------------------------\n" << std::endl;

    // AAnimal errorclass;

    return 0;
}