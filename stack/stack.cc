//stack.cc

#include <iostream>
#include <cstdlib>
#include "stack.h"

//using namespace std;

//constructor - initialize instance variables
Stack::Stack(){
	//default initialized varible "size"
	_size = 0;
	_top = nullptr; //top = null pointer exception
}

//deconstructor
Stack::~Stack(){
	while (!empty()){
		pop(); //Gets rid of everything until stack is empty
	}
}

//Creates a node in the stack and places d as the data in it.
//Not constant because const functions can't modify member variables --> this has too
void ::Stack::push(stackData d){

	node* newNode = new node(); //Creater newNode pointer
	newNode -> data = d; // node now points to data which is value d
	newNode -> next = _top; //points new node to current top (could be null pointer)
	_top = newNode; //Update top pointer to point to new node
	_size++;

}

//Removes and deletes the top node from the stack.
void Stack::pop(){
	if(!empty()){
		node* temp = _top;
		_top = _top-> next;
		delete temp;
		_size--;
	}
}

//Returns the data stored in the top node of the stack.
stackData Stack::top() const{
	if (!empty()){
		return _top -> data;
	}

	return stackData();
}

size_t Stack::size() const{
	return _size;

}

bool Stack::empty() const{
	if (_size > 0){
		return false;
	}else{
		return true;
	}
}

void Stack::print() const{
	//Create pointer var (current) --> points to node (same node that _top points to)
	node* current = _top; //Current starts at top for linked list
	while(current != nullptr){ //nulltr will be at end of stack
		std::cout << current -> data << std::endl; //Print data in mode that current points to 
		current = current->next; //Current points to next node in stack
	}

}


int Stack::calculate(const char* expression){

	Stack s; //new empty char stack
	int i = 0; //index for while loop
	
	// '\0' is null, so this means it is done with list
	while(expression[i] != '\0'){ //go through stak until it reaches null terminator
		char c = expression[i]; //char c equals current iteration item
		
		if(c == ' '){
			i++;
			continue;
		}
		
		if(c >= '0' && c <= '9'){
			s.push(c);
		}
		else if(c == '+' || c == '-' || c == '*' || c == '/'){
			char b = s.top(); 
			s.pop();
			char a = s.top(); 
			s.pop();
			
			int numA = a - '0';
			int numB = b - '0';
			int result;
			
			if(c == '+'){
				result = numA + numB;
			}
			else if(c == '-'){
				result = numA - numB;
			}
			else if(c == '*'){
				result = numA * numB;
			}
			else if(c == '/'){
				if(numB == 0){ //error handling for division by zero error
					return -1;
				}
				result = numA / numB;
			}
			
			s.push(result + '0');
		}
		i++;
	}
	
	return s.top() - '0';
}

