override SRC_DIR := srcs

override POLYMORPHISM_SRC := \
	main \
	AAnimal \
	Cat \
	Dog \
	Wrong \
	Brain \

override SRCS := $(addprefix $(SRC_DIR)/, $(addsuffix .cpp, $(POLYMORPHISM_SRC)))
