stacktest: stacktest.o stack.o
	g++ -o stacktest stack.o stacktest.o

stack.o: stack.cc stack.h
	g++ -c stack.cc

stacktest.o: stacktest.cc stack.h
	g++ -c stacktest.cc

clean:
	rm -rf stack.o stacktest.o stacktest