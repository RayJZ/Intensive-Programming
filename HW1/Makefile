CXX = g++
CXXFLAGS	= -std=c++17 -Werror
CXXTESTFLAGS = --coverage
CXXGDB = -ggdb

all: main

clean:
	rm -f *.o main

test: Game.o Player.o test.cpp
	$(CXX) $(CXXFLAGS) Game.o Player.o test.cpp -o test

main: Game.o Player.o main.cpp
	$(CXX) $(CXXFLAGS) main.cpp Game.o Player.o -o main

Game.o: Game.cpp
	$(CXX) $(CXXFLAGS) -c Game.cpp

Player.o: Player.cpp
	$(CXX) $(CXXFLAGS) -c Player.cpp