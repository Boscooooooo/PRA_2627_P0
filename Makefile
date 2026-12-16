all: bin/main

bin/main: main.cpp RoboticArm.o
	mkdir -p bin
	g++ -o bin/main main.cpp RoboticArm.o
RoboticArm.o: RoboticArm.cpp RoboticArm.h
	g++ -c RoboticArm.cpp
test: all
	./bin/main
clean:
	rm -rf *.o *.gch bin
