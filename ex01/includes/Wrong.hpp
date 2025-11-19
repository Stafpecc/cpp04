#ifndef WRONG_HPP
#define WRONG_HPP

#include <string>

class WrongAnimal
{
	public:
		WrongAnimal();

		WrongAnimal(std::string animal);
		WrongAnimal(const WrongAnimal &other);
		WrongAnimal& operator=(const WrongAnimal& other);

		void makeSound(void) const;
		std::string getType() const;
		void setType(std::string animal);

		virtual ~WrongAnimal();

	protected:
		std::string type;
};

class WrongCat : public WrongAnimal
{
	public:
		WrongCat();

		WrongCat(const WrongCat &other);
		WrongCat& operator=(const WrongCat& other);

        void makeSound(void) const;

		~WrongCat();
};

#endif /* WRONG_HPP */