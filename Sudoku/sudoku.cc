//sudoku.cc

#include "sudokuboard.h"
#include "stack.h"
#include <iostream>
#include <fstream>

using namespace std;

//pointer notes:
//Function doesn't return a value, it modifies the board directly bc void
//sudokuboard is the data type -->  pass by reference "(&)" --> avoid copying and DO want modification
void solve(sudokuboard& sboard)
{
    Stack rowStack;
    Stack colStack;
    Stack numStack;

    int backtrackCount = 0;

    while(!sboard.solved())
    {
        // Find most constrained cell
        int bestRow;
        int bestCol;
        int smallestAmountOfNumInSquare = 10; //max num of possibilites --> done to compare later
        bool squareFound = false;

        for(int r = 0; r < 9; r++) //for every row
        {
            for(int c = 0; c < 9; c++) //for every column
            {
                if(sboard.get(r,c) == '_') //If empty
                {
                    int count = 0;
                    for (char n = '1'; n <= '9'; n++) //for each possibly num
                    {
                        if (sboard.canPlace(r, c, n))
                        {
                            //if you can place num (n) in square (r,c) --> count increases
                            count++;
                        }
                    }

                    //Finds constrained bc looks for less than current smallestAmountOfNumInSquare num
                    if (count > 0 && count < smallestAmountOfNumInSquare)
                    {
                        //sets variables to info af points (location & num & boolean value)
                        smallestAmountOfNumInSquare = count;
                        bestRow = r;
                        bestCol = c;
                        squareFound = true;
                    }
                }
            }
        }

        // If no valid moves available --> backtrack
        if (!squareFound || smallestAmountOfNumInSquare == 0) //square not found OR smallestAmountOfNumInSquare is zero (nothing can go in square)
        {
            // Keep backtracking until we find a cell with untried numbers
            while (true) //broken with break or return --> goes until no solution or found a valid alternative or position currently iterating through
            {
                if (rowStack.empty()) //prints no solution is stack row is empty and returns
                {
                    cout << "No solution found!" << " --> " << "Number of backtracks: " << backtrackCount << endl;
                    return;
                }

                // Backtrack: undo last move
                backtrackCount++; //increament backtrack counter
                int lastRow = rowStack.top() - '0'; //last row is the last in item in the stack row (last in first out)
                int lastCol = colStack.top() - '0'; //last col is the last in item in the stack col (last in first out)
                char lastValue = numStack.top(); //last value is last 'n' pushed to num stack

                sboard.remove(lastRow, lastCol); //get rid of number on board
                rowStack.pop(); //remove num from row stack
                colStack.pop(); //remove num from col stack
                numStack.pop(); //remove num from num stack

                // Try next number in that cell
                bool foundNext = false;
                for (char n = lastValue + 1; n <= '9'; n++) //iterate though the num we just erased + 1 and onward
                {
                    if (sboard.canPlace(lastRow, lastCol, n))
                    {
                        sboard.place(lastRow, lastCol, n);
                        rowStack.push(lastRow + '0');
                        colStack.push(lastCol + '0');
                        numStack.push(n);
                        foundNext = true;
                        break;
                    }
                }
                
                // If we found a next number, break out of backtracking
                if(foundNext == true)
                {
                    break;
                }
                //if the condition above is not met --> continue backtracking
            }
        }
        else
        {
            // Place first valid number in most constrained cell
            for (char n = '1'; n <= '9'; n++)
            {
                if (sboard.canPlace(bestRow, bestCol, n))
                {
                    sboard.place(bestRow, bestCol, n);
                    rowStack.push(bestRow + '0');
                    colStack.push(bestCol + '0');
                    numStack.push(n);
                    break;
                }
            }
        }
    }
    
    cout << "Number of backtracks: " << backtrackCount << endl;
}

//----------------------- main method below ----------------------------------------//


int main(int argc, char const *argv[]) 
{
    if (argc != 2) 
    {
        cout << "Usage: ./sudoku <input_file>" << endl;
        return 1;
    }

    string text[9] = {};
    string line;

    string filename = argv[1];
    ifstream in(filename);

    if (!in.is_open())
    {
        cerr << filename << " could not be opened for reading" << endl;
        return 1;
    }

    size_t lines = 0;

    // Read the file into text array
    while (getline(in, line) && lines < 9)
    {
        text[lines] = line;
        lines++;
    }

    // Create a single string from all lines for the constructor
    string boardString = "";
    for (size_t i = 0; i < lines; i++)
    {
    // Ensures each line is exactly 9 characters


        string line = text[i];
        while (line.length() < 9) 
        {
            //Adds underscores if file is corrupt (too short)
            line += "_";  
        }

        if (line.length() > 9) 
        {
            //Truncates string if too long 
            line = line.substr(0, 9);  
        }

        boardString += line;
        //cout << line << endl;  
    }

    // Create board with the string data
    sudokuboard sboard(boardString);

    cout << "Initial board:" << endl;
    sboard.print();

    // Solve the board
    solve(sboard);

    cout << "Solved board:" << endl;
    sboard.print();

    return 0;
}

//This goes in the terminal
//st ..
//./sudoku inuts/in-easy