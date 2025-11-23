/**
 * sequence.cc
 * Leah Wolf
 * Data Structures, Sept 2016
 * Skeleton class for implementation.
 * Students must implement all methods.
 */

#include <iostream>
#include <cstdlib>
#include "sequence.h"

using namespace std;

//constructor - initialize instance variables
sequence::sequence(){
	//default initialized varible "size"
	_size = 0;
}

// return the number of elements in this sequence
size_t sequence::size() const{
	//returns size of list
	return _size;
}

// return true if this sequence has no elements, false otherwise.
bool sequence::empty() const{
	if (_size == 0){
		//list is empty if size is zero
		return true;
	}else{
		//List is not empty if size of list is not zero
		return false;
	}
	
}

// return true if this sequence has _capacity elements, false otherwise.
bool sequence::full() const{
	//if the size of list is at the capacity its full
	if (_size == _capacity){
		return true;
	}else{
		//if size != capacity limit (100) --> not full
		return false;
	}
}

// Produce output with cout: a single open square bracket, the elements
// of the sequence, separated by commas and spaces, followed by a single
// close square bracket.  No newline.
// Examples of correct output:
//  []
//  [6]
//  [9, -1, 4]
void sequence::print() const{
	cout << "["; //Bracket before printing list

	for(int i = 0; i < _size; i++){ //Iterate through list
		cout << _data[i]; //Print each element in list
		if(i < _size - 1){
			//Print commas until you get to last number
			cout << ", ";
		}
	}

	cout << "]"; //Bracket after printing list (now list in enclosed)
}

// Precondition:  position < size()
// Return the element at the given position.
int sequence::get(size_t position) const{	
	//returns the element at position (input)
	return _data[position];
	//return 0;
}

// Determine the length of the longest run of two or more identical adjacent
// elements of this sequence.  Return the smallest starting position of a
// run with this length.  If no such run occurs, return size().
size_t sequence::getLongestRun() const{

	//Initialize to size
	int longestRunStartingPos = _size;
	int compare = 0; //Var holds length of lengest run found so far
	int counter = 1; //Var holds current run length (initialize at 1 for single element)

	for(int i = 1; i < _size; i++){ //Iterate through list
		if(_data[i] == _data[i-1]){ //if element equals element to the right of it (run)
			counter += 1; //Increment current "counter" up

		}else{ //This exists bc we could have a run and "then not" (on whatever i'th iteration were on) 
			//but that run could still be long and we need to check if its the longest

			//If current run is greater than previos higher
			if (counter > compare){
				//Highest now is the current
				compare = counter;
				// Start is at current minus how many there were (finds first element of run)
				longestRunStartingPos = i - counter; //Took me so long to figure this out
			}
			counter = 1; //Resets counter
		}
	}

	if(counter > compare){ //Check final run
		compare = counter; //Same swap method
		longestRunStartingPos = _size - counter; //Same methodology to find start position
	}

	if(compare >= 2){ //If there exists a run (more than just a single)
		return longestRunStartingPos; //then return the start of it
	}
	else{
		return _size; //If there are no runs then just return the size
	}
}


/*** non-const member functions ***/

// Preconditions:
//   The sequence has N elements.
//   N != _capacity;
//   Without loss of generality, the sequence contains elements
//     [V0, V1, V2, ...VN-1]
// Adds item to the end of the sequence.
// Postconditions:
//   The sequence contains elements
//     [V0, V1, ..., VN-1, item];
//   size() == N+1.
void sequence::add(int item){
	//Elements in _data go from 0 --> _size - 1
	//I added "item" after the last element (end of list)
	_data[_size] = item;
	//Increment size by one
	_size += 1;
}

// Preconditions:
//   The sequence has N elements.
//   N != capacity;
//   Without loss of generality, the sequence contains elements
//     [V0, V1, V2, ..., Vposition,... VN-1];
//   position <= size()
// Inserts item at the given position.  All elements with indices at position
// or greater are shifted to the right.
// Postconditions:
//   The sequence contains elements
//     [V0, V1, V2, ..., item, Vposition,..., VN-1];
//   size() == N+1
void sequence::add(int item, size_t position){
	//Iterate thorough list starting at size and iterating down with i
	//If you iterate up you overwrite elements --> I did this then fixed it
	for(int i = _size; i > position; i--){
		//Take each element and move it ot the right one
		//The current element now equals the element to the left --> since we are starting from back of list this makes sense
		_data[i] = _data[i-1];
	}
	//The element at position is replaced with item
	_data[position] = item;
	//Increment size because we added item
	_size += 1;
}

// Preconditions:
//   The sequence has N elements
//   Without loss of generality, the sequence contains elements
//     [V0, V1,  ..., Vposition-1, Vposition, Vposition+1, ... VN-1];
//   0 <= position and position < N
// The item at the given position is discarded.  All elements with greater
// indices are shifted to the left.
// Postconditions:
//   The sequence contains elements
//     [V0, V1, ..., Vposition-1, Vposition+1, ..., VN-1]
//   size() == N-1.
void sequence::remove(size_t position){
	//Iterate through second portion of list starting at position
	//We only need to remove position & shift everything to left of that (greater indices)
	for(int i = position; i < _size - 1; i++){
		//current element now equals the element to the right (shifting left)
		_data[i] = _data[i+1];
	}
	_size -= 1;
}

// Preconditions:
//   The sequence has N elements.
//   0 <= position < N
//   Without loss of generality, the sequence contains elements
//     [V0, V1, V2, ..., Vposition,... VN-1];
// Replaces the item at the given position with the given new item.
// Postcondition:
//   The sequence contains elements
//     [V0, V1, V2, ..., newitem,... VN-1];
//   size() == N  (unchanged)	
void sequence::replace(int newitem, size_t position){
	//Replace element in _data at position with newItem
	_data[position] = newitem;
}
	
// Remove all elements from the sequence.
// Postcondition:
//   size() == 0
void sequence::clear(){
	//Set the size equal to zero
	//I realized I don't need to actually iterate through and remove the stuff-
	//because everything uses size --> I can just set this equal to 0 to "clear"
	_size = 0;
}

//Preconditions:
//  The sequence has N elements.
//  0 <= N
//Sorts the elements of the sequence in non-descending order
//uses one of the folowing algorithms: 
//    selection sort, 
//    insertion sort, 
//    shellsort,
//	  bubble sort, or
// 	  mergesort
//Postcondition: 
//  the elements of the sequence are in nondescending order
//  size() == N (unchanged)
// In your own comments, you must specify which sort you implemented.

void sequence::sort() {
	//Selection sort --> I did my presentation on this so I knew how to comfortably appl yit
	for(int i = 0; i < _size - 1; i++){ //For each element in _data
		int minIndex = i; //Assume minIndex is at index you are starting iteration comparison to
		for(int j = i + 1; j < _size; j++){ //For every element to the right of what you are comparing everything to
			if(_data[j] < _data[minIndex]){ //Check if each next element is lower
				minIndex = j; //Assign new element to the right as the lowest
			}
		}
		int temp = _data[i]; // Store temporarily so nothing is overwritten
		_data[i] = _data[minIndex]; //Checking num gets switched with real min
		_data[minIndex] = temp; //the minIndex index now has the comparring number
	}
}