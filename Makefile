all: main

main: main.o RoboticArm.o
	g++ -o main main.o RoboticArm.o

main.o: main.cpp RoboticArm.h
	g++ -c main.cpp

RoboticArm.o: RoboticArm.cpp RoboticArm.h
	g++ -c RoboticArm.cpp

clean:
	rm -f *.o main

test: all
	./main
