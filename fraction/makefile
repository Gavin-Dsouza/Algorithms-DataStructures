frac: fractest.o fraction.o
	g++ -o frac fraction.o fractest.o

fraction.o: fraction.cc fraction.h
	g++ -c fraction.cc

fractest.o: fractest.cc fraction.h
	g++ -c fractest.cc

clean:
	rm -rf fraction.o fractest.o fractest