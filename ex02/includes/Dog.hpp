#ifndef DOG_HPP
#define DOG_HPP

#include <string>
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal
{
	public:
		Dog();

		Dog(const Dog &other);
		Dog& operator=(const Dog& other);

        void makeSound(void) const;
        Brain* getBrain() const;
		
		~Dog();
	
	private:
    	Brain* _brain;
};

#endif /* DOG_HPP */