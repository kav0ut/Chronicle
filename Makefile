CXX = g++
CXXFLAGS = -g

all: chronicle

chronicle: main.o Console.o InputBuffer.o
	$(CXX) $(CXXFLAGS) -o chronicle main.o Console.o InputBuffer.o

main.o: ./src/main.cpp
	$(CXX) $(CXXFLAGS) -c ./src/main.cpp

Console.o: ./src/Console.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Console.cpp

InputBuffer.o: ./src/InputBuffer.cpp
	$(CXX) $(CXXFLAGS) -c ./src/InputBuffer.cpp

.PHONY: clean
clean:
	rm -f *.o chronicle