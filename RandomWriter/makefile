randwrite: randomwriter.o list.o
	g++ -o randwrite randomwriter.o list.o

list.o: list.cc list.h
	g++ -c list.cc

randomwriter.o: randomwriter.cc list.cc
	g++ -c randomwriter.cc list.cc

clean:
	rm  -rf *.o