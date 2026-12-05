SRC_ROOT := aoc2026.cpp
TARGET := aoc2026
SRC_DAYS := $(wildcard days/day*/code.cpp)
SRC_HELPERS := $(wildcard helpers/*.cpp)
OBJ_DAYS := $(SRC_DAYS:.cpp=.o)
OBJ_HELPERS := $(SRC_HELPERS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(SRC_ROOT) $(OBJ_DAYS) $(OBJ_HELPERS)
	g++ -g -fsanitize=address,undefined -Wall -Wextra -Wuninitialized $(SRC_ROOT) -o $(TARGET) $(OBJ_DAYS) $(OBJ_HELPERS)

%.o: %.cpp
	g++ -g -fsanitize=address,undefined -Wall -Wextra -Wuninitialized $< -o $@ -c

clean:
	rm -f $(TARGET) $(OBJ_DAYS)

run: all
	./aoc2026

.PHONY: clean run
