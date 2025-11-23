//selectionSort.cpp
#include <cstdlib>
#include <iostream>
using namespace std; 

void printArray(int input[], int size)
{
	for (int i = 0; i < size; i++) 
	{
        cout << input[i] << " "; // Print each element followed by a space
    }
        cout << endl; // Print a newline character for formatting
}

//Metod with two variable inputs (both are integers)
void selection(int input[], int size)
{
	//Iterate through each element in the list
	for(int i = 0; i < size -1; i++)
	{
		int minIndex = i;
		//For each element to the left of the element we are checking [i]
		for(int j = i+1; j < size; j++)
		{
			//Checks if an element to the right is less than element we are checking [i]
			if(input[j] < input[minIndex])
			{
				minIndex = j;
			} 
		}
		//Create temp variable to store [i]
		int temp = input[i];
		//Set i'th element equal to smaller element in j'th spot
		input[i] = input[minIndex];
		//Set j'th original element equal to temp variable which stores i'th original value
		input[minIndex] = temp;
	}
}

 
int main()
{
	//size of array is 10
	int size = 5;
	//Elements in array
	int testCase[5] = {4,5,3,9,1};
	
	//Call methods in main
	selection(testCase, size);
	for (int i = 0; i < size; i++) 
	{
        cout << testCase[i] << " "; // Print each element followed by a space
    }
	//printArray(testCase, size);
	return 0;
}
