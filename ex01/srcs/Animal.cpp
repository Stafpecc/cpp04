#include "Animal.hpp"
#include <iostream>

Animal::Animal() : type_("Animal") { 
    std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(std::string animal) : type_(animal) { 
    std::cout << "Animal constructor called" << std::endl;
}

Animal::Animal(const Animal &other) {
    std::cout << "Animal copy constructor called" << std::endl;
    *this = other;
}

Animal& Animal::operator=(const Animal& other) {
    std::cout << "Animal Copy assignment operator called" << std::endl;
    if (this != &other)
        this->type_ = other.type_;
    return *this;
}

void Animal::makeSound(void) const {
    std::cout << "All the animal noises present in a single piece" << std::endl;
}

std::string Animal::getType() const {
    return (this->type_);
}

void Animal::setType(std::string animal) {
    this->type_ = animal;
}

Animal::~Animal() {
    std::cout << "Animal destructor called" << std::endl;
}
