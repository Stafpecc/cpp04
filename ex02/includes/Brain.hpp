#ifndef BRAIN_HPP
#define BRAIN_HPP

#include "string"

class Brain
{
	public:
		Brain(void);

		Brain(const Brain &other);
		Brain& operator=(const Brain& other);

        const std::string& getIdea(int index) const;
        void setIdea(int index, const std::string& idea);

		virtual ~Brain();

	private:
		std::string _ideas[100];
};

#endif /* BRAIN_HPP */