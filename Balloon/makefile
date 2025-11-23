balloon: balloontest.o balloon.o
	g++ -o balloon balloon.o balloontest.o

balloon.o: balloon.cc balloon.h
	g++ -c balloon.cc

balloontest.o: balloontest.cc balloon.h
	g++ -c balloontest.cc

clean:
	rm -rf balloon.o balloontest.o balloon