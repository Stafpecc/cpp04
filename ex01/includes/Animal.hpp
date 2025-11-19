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

		virtual void makeSound(void) const;
		std::string getType() const;
		void setType(std::string animal);

		virtual ~Animal();

	protected:
		std::string type_;
};

#endif /* ANIMAL_HPP */