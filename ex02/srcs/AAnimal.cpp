#include "../includes/AAnimal.hpp"
#include <iostream>

AAnimal::AAnimal() : type_("Animal") { 
    std::cout << "AAnimal default constructor called" << std::endl;
}

AAnimal::AAnimal(std::string animal) : type_(animal) { 
    std::cout << "AAnimal constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other) {
    std::cout << "AAnimal copy constructor called" << std::endl;
    *this = other;
}

AAnimal& AAnimal::operator=(const AAnimal& other) {
    std::cout << "AAnimal Copy assignment operator called" << std::endl;
    if (this != &other)
        this->type_ = other.type_;
    return *this;
}

void AAnimal::makeSound(void) const {
    std::cout << "All the Aanimal noises present in a single piece" << std::endl;
}

std::string AAnimal::getType() const {
    return (this->type_);
}

void AAnimal::setType(std::string Aanimal) {
    this->type_ = Aanimal;
}

AAnimal::~AAnimal() {
    std::cout << "AAnimal destructor called" << std::endl;
}
