CXX = g++
CXXFLAGS = -g -Wall -std=c++11 

.PHONY: all clean
all: matrix

matrix: matrix.cpp
	$(CXX) $(CXXFLAGS) matrix.cpp -o matrix

clean:
	rm -f matrix *.o