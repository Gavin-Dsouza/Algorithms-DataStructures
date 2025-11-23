//Queue implementation
//For student use
//September 2019
//Leah Wolf

//To use queue in own projects, #include "queue.cc"

#include <cstdlib>
#include <iostream>

using namespace std;

//Queue class constructors, methods, & instance variables.
template <typename T>
class myqueue{

public:
	myqueue();
	~myqueue();
	void enqueue(T d);
	T dequeue();
	void print() const;
	size_t size() const;

private:
	struct node {
		node * next;
		T data;
	};
	node * front;
	node * rear;
	size_t _size;
	
};

//Constructor - set up pointers and size for empty queue
template <typename T>
myqueue<T>::myqueue(){
	front = NULL;
	rear = NULL;
	_size = 0;
}

//Destructor - dequeue until empty.
template <typename T>
myqueue<T>::~myqueue(){
	while (_size > 0)
		dequeue();

}

//Add an element to the back of the queue
template <typename T>
void myqueue<T>::enqueue(T d){
	
	node * temp = new node; //New node creation & setup
	temp -> data = d;
	temp -> next = NULL;

	if (_size == 0){  	//Special case for empty queue
		front = temp;
	}
	else{				//General case - add new node to end.
		rear -> next = temp;
	}
	rear = temp;		//Reset rear to point to new end of queue.
	_size++;

}

//Remove an element from front of myqueue
template <typename T>
T myqueue<T>::dequeue(){
	
	T val = 0; //Value to return
	
	if (_size > 0){
		node * temp = front;  	//Isolate node to delete.
		front = front -> next;	//Reset queue
		val = temp -> data;

		delete temp;
		_size--;		
	}
	return val;
}

//Print representation of queue (front on left, rear on right)
template <typename T>
void myqueue<T>::print() const{
	
	node * temp = front;
	
	while (temp){			//Not null
		cout<< temp->data;
		
		if (temp->next){  	//Not at last element
			cout <<", ";
		}
		temp = temp -> next;
	}
	cout << endl;
}

//Returns number of elements in the queue.
template <typename T>
size_t myqueue<T>::size() const{
	return _size;
}
