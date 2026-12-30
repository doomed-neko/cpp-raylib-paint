.PHONY: main, run
main: main.cpp
	g++ main.cpp -lraylib -o main

run: main
	./main
