CXX = g++
CXXFLAGS = -Wall -Werror -pedantic -std=c++20 -g
LDFLAGS = -lsfml-graphics -lsfml-window -lsfml-system

TARGET = sfml-app
SRC = main.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC) $(LDFLAGS)

lint:
	cpplint *.cpp

clean:
	rm -f $(TARGET) *.o
