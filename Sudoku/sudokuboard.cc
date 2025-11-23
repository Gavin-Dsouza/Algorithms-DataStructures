//sudokuboard.cc

#include "sudokuboard.h" //Pulling from the header files
#include <iostream>
#include <string> //We are iterating strings & chars

using namespace std;

//first constructor
sudokuboard::sudokuboard()
{
  for(int i = 0; i < 9; i++){
    //For every index in sboard, create a row for 9 dashes
    sboard[i] = "_________";
  }
}

//second constructor --> method overloading (check input in "parens" to determine which method is called)
sudokuboard::sudokuboard(string input)
{
	for(int i = 0; i < 9; i++){
      //Assigns whole 9-char string to current row on iteration
			sboard[i] = input.substr(i * 9, 9);
      //substr(start pos, length) // i*9 = starting position for each row --> 9 = length
	}
}

void sudokuboard::place(int r,int c,char n)
{ 
  // place numeral n at position (r,c)
  sboard[r][c] = n;
}

void sudokuboard::print() const // write the board to cout
{ 	   

	for(int i = 0; i < 9; i++)
	{
			cout << sboard[i] << endl;
	}

}

char sudokuboard::get(int r,int c) const 	   // return the numeral at position (r,c)
{
  if((r >= 0 && r < 9) &&(c >= 0 && c < 9))
  {
	 return sboard[r][c];
  }
  else{
    return '_';
  }
}

void sudokuboard::remove(int r,int c)  // remove the numeral at position (r,c)
{
	if((r >= 0 && r < 9) &&(c >= 0 && c < 9))
  {
   sboard[r][c] = '_';
 
  //sboard[r][c].pop(); //OR
  //sboard[r][c] = '_';
  }
}

bool sudokuboard::canPlace(int r,int c,char n) const // true iff the board would allow placing
{
  // Check if position is empty
  if(sboard[r][c] != '_'){
    return false;
  }

  // Check row (1st parameter)
  for(int j = 0; j < 9; j++){
    if(sboard[r][j] == n){
      return false;
    }
  }

  // Check column (2nd parameter)
  for(int i = 0; i < 9; i++){
    if(sboard[i][c] == n){
        return false;
    }
  }

  // Check 3x3 box (3rd parameter)
  int boxStartRow = (r / 3) * 3;
  int boxStartCol = (c / 3) * 3;

  for(int i = boxStartRow; i < boxStartRow + 3; i++){
    for(int j = boxStartCol; j < boxStartCol + 3; j++){
      if(sboard[i][j] == n){
        return false;
      }
    }
  }

  return true;
}


 // n at (r,c)
bool sudokuboard::solved() const // true iff there are no blank spots on the board
{
	for(int i = 0; i < 9; i++)
  {
		for(int j = 0; j < 9; j++)
    {
			if(sboard[i][j] == '_')
      {
				return false;
			}
		}
  }
	return true;
}

