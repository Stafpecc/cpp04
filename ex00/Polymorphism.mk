override SRC_DIR := srcs

override POLYMORPHISM_SRC := \
	main \
	Animal \
	Cat \
	Dog \
	Wrong \

override SRCS := $(addprefix $(SRC_DIR)/, $(addsuffix .cpp, $(POLYMORPHISM_SRC)))
