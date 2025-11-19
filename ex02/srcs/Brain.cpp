#include "Brain.hpp"
#include <iostream>

Brain::Brain(void) { 
    std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain(const Brain& other) {
    std::cout << "Brain copy constructor called" << std::endl;
    for (int i = 0; i < 100; i++)
        this->_ideas[i] = other._ideas[i];
}

Brain& Brain::operator=(const Brain& other) {
    std::cout << "Brain copy assignment operator called" << std::endl;
    if (this != &other) {
        for (int i = 0; i < 100; i++)
            this->_ideas[i] = other._ideas[i];
    }
    return (*this);
}

Brain::~Brain() {
    std::cout << "Brain destructor called" << std::endl;
}

const std::string& Brain::getIdea(int index) const {
    return _ideas[index];
}

void Brain::setIdea(int index, const std::string& idea) {
    _ideas[index] = idea;
}