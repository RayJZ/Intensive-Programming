CXX = g++
CXXFLAGS	= -std=c++17 -Wall
CXXTESTFLAGS = --coverage
CXXGDB = -ggdb

all: main

clean:
	rm -f main

main: main.cpp Compare.hpp
	$(CXX) $(CXXFLAGS) main.cpp -o main