all:
	g++ main.cpp algoritmos.cpp -o programa

run:
	./programa

clean:
	rm -f programa