#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

class Animal
{
	public:
		Animal();

		Animal(std::string animal);
		Animal(const Animal &other);
		Animal& operator=(const Animal& other);

		virtual void makeSound() const;
		std::string getType() const;
		void setType(std::string animal);

		virtual ~Animal();

	protected:
		std::string type;
};

#endif /* ANIMAL_HPP */