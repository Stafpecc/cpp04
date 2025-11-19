#ifndef AANIMAL_HPP
#define AANIMAL_HPP

#include <string>

class AAnimal
{
	public:
		AAnimal();

		AAnimal(std::string animal);
		AAnimal(const AAnimal &other);
		AAnimal& operator=(const AAnimal& other);

		virtual void makeSound(void) const = 0;
		std::string getType() const;
		void setType(std::string Aanimal);

		virtual ~AAnimal();

	protected:
		std::string type_;
};

#endif /* AANIMAL_HPP */