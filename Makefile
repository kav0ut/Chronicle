CXX = g++
CXXFLAGS = -g -I ./include/

all: chronicle

chronicle: main.o Console.o InputBuffer.o Command.o Player.o WorldState.o
	$(CXX) $(CXXFLAGS) -o chronicle main.o Console.o InputBuffer.o Command.o Player.o WorldState.o

main.o: ./src/main.cpp
	$(CXX) $(CXXFLAGS) -c ./src/main.cpp

Console.o: ./src/Console.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Console.cpp

InputBuffer.o: ./src/InputBuffer.cpp
	$(CXX) $(CXXFLAGS) -c ./src/InputBuffer.cpp

Command.o: ./src/Command.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Command.cpp

Player.o: ./src/Player.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Player.cpp

WorldState.o: ./src/WorldState.cpp
	$(CXX) $(CXXFLAGS) -c ./src/WorldState.cpp

.PHONY: clean
clean:
	rm -f *.o chronicle