CXX = g++
CXXFLAGS = -std=c++20 -Wall -Wextra
TARGET = structs.exe
SRC = main.cpp func.cpp
OBJ = $(SRC:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
 $(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
 $(CXX) $(CXXFLAGS) -c $< -o $@

clean:
 rm -f $(OBJ) $(TARGET)