//sudokuboard.h

#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

//typedef char stackData;  //for easy switching of the type stored in our stack

class sudokuboard{
public:
	sudokuboard();				//Constructs an empty stack.
	sudokuboard(string input);

	//If function changes the object's data should not be const
	//If it doesnt change data should be const
	
	void place(int r, int c, char n); // place numeral n at position (r,c)
	void print() const; 	   // write the board to cout
	char get(int r, int c) const; 	   // return the numeral at position (r,c)
	void remove(int r,int c); // remove the numeral at position (r,c)
	bool canPlace(int r, int c, char n) const;
	bool solved() const;

	
private:
	string sboard[9];
};

//You have to pass the board by reference, every function that you pass it to have to pass by reference -->sudokuboard& something