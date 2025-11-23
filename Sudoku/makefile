sudoku: sudoku.o stack.o sudokuboard.o
	g++ -o sudoku stack.o sudokuboard.o sudoku.o

stack.o: stack.cc stack.h
	g++ -c stack.cc

sudokuboard.o: sudokuboard.cc sudokuboard.h
	g++ -c sudokuboard.cc

sudoku.o: sudoku.cc stack.h sudokuboard.h
	g++ -c sudoku.cc

clean:
	rm -rf stack.o sudokuboard.o sudoku.o sudoku
