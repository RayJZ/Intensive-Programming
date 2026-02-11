CXX = g++
CXXFLAGS	= -std=c++17 -Werror
CXXTESTFLAGS = --coverage
CXXGDB = -ggdb

all: test

clean:
	rm -f test

test: test.cpp
	$(CXX) $(CXXFLAGS) test.cpp -o test