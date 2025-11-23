seqtest: seqtest.o sequence.o
	g++ -o seqtest sequence.o seqtest.o

sequence.o: sequence.cc sequence.h
	g++ -c sequence.cc

seqtest.o: seqtest.cc sequence.h
	g++ -c seqtest.cc

clean:
	rm -rf sequence.o seqtest.o seqtest
