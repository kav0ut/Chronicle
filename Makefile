CXX = g++
CXXFLAGS = -g -I ./include/

all: chronicle

chronicle: main.o Console.o InputBuffer.o Command.o Player.o WorldState.o Entity.o Pager.o Page.o
	$(CXX) $(CXXFLAGS) -o chronicle main.o Console.o InputBuffer.o Command.o Player.o WorldState.o Entity.o Pager.o Page.o
 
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

Entity.o: ./src/Entity.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Entity.cpp

Pager.o: ./src/Pager.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Pager.cpp

Page.o: ./src/Page.cpp
	$(CXX) $(CXXFLAGS) -c ./src/Page.cpp 
clean:
	rm -f *.o chronicle