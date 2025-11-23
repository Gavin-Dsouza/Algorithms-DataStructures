#include <cstdlib>
#include <iostream>

using namespace std;

//Number 1
void makeHalfSquare()
{
	for(int i = 5; i>=1; i--)
	{
		for (int j = 1; j <= i; j++) 
		{	

			cout << "#";
		}
		cout << endl;
	}
}

//Number 2
void printNum()
{
    for (int row = 1; row <= 5; row++)
    {
    	//Five through one
        cout << (6 - row) << endl;
    }
}

//Number 3
void sidewaysTriangle()
{
	for(int i = 1; i <=9; i++)
	{
		if (i <= 5) {

			for(int j = 1; j<= i; j++)
			{
				cout << ("#");
			}
		}
		else
		{
			for(int j = 1; j<= (10-i); j++)
			{
				cout << ("#");
			}
		}
		cout << endl;
	}
}

//Number 4
void numCheck()
{
	int numArray[10]; //Empty array of 10 integers
	int posNum = 0;
	int negNum = 0;
	string response;

	cout << "Type 10 Numbers" << endl;
	for(int i = 1; i <= 10; i++)
	{

		cin >> numArray[i]; //User input
		if (numArray[i] > 0)
		{
			posNum ++;
		}
		else if (numArray[i] < 0)
		{
			negNum ++;
		}
	}

	cout << "Type 'pos' to see positive numbers, or type 'neg' to see negative numbers" << endl;
	cin >> response;
	if (response == "pos")
	{
		cout << "Numer of positive numbers: " << posNum << endl;
	}
	else if (response == "neg")
	{
		cout << "Number of negative numbers: " << negNum << endl;
	}
	else
	{
		cout << "Error" << endl;
	}
}

int main(int argc, char const *argvv[])
{
	makeHalfSquare();
	printNum();
	sidewaysTriangle();
	numCheck();
	//cout << "Hello, World!" << endl;
	return 0;
}
