//listTest

#include <iostream>
#include <cstdlib>
#include "list.h"

using namespace std;

int main()
{
	//1. constructor
	//2. add
	//3. get
	//4. output (print)
	//5. removeAt
	//6. find
	//7. remove
	//8. deconstructor

	list list1;
	
	//First part of assignement:

	//2. add
	for(int i = 0; i < 10; i++)
	{
		list1.add(i, i);
	}
	
	//3. get
	cout << "Element at index 5: " << list1.get(5) << endl;
	
	//4. output (print)
	list1.output();
	
	//5. removeAt
	list1.removeAt(0);
	list1.removeAt(7);
	list1.output();
	
	//6. find
	cout << "Index of element 7: " << list1.find(7) << endl;
	
	//7. remove
	list1.remove(4);
	list1.output();

	//Print the list foward and backward
	//This ensures--> didnt drop a next or prev pointer
	cout << "Reverse List: ";
	for(int i = list1.size() - 1; i >= 0; i--)
	{
		cout << list1.get(i) << " ";
	}
	cout << endl;


	//2nd part of assignment:

	list list2(list1); // Makes deep copy
	cout << "List 1: ";
	list1.output();

	cout << "List 2 (copied list): ";
	list2.output();

	list list3;

	list3.add(20,0);
	list3.add(21,1);
	list3.output();
	list3 = list1; //Makes a deep copy --> from list1 into list3
	list3.output();

	//Testing extra stuff to make sure I don't lose points
	list1.get(0);
	list1.removeAt(0);
	list1.get(-1);

	list1.add(1,0);
	list1.get(-10);
	list1.removeAt(-10);
	
	return 0;
}