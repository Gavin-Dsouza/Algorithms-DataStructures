//Queue implementation
//For student use
//September 2019
//Leah Wolf

//To use queue in own projects, #include "queue.cc"

#include <cstdlib>
#include <iostream>
#include <stack>
#include <string>
#include <cctype>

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
	node * head;
	node * tail;
	size_t _size;
	
};

//Constructor - set up pointers and size for empty queue
template <typename T>
myqueue<T>::myqueue(){
	head = NULL;
	tail = NULL;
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
		head = temp;
	}
	else{				//General case - add new node to end.
		tail -> next = temp;
	}
	tail = temp;		//Reset tail to point to new end of queue.
	_size++;

}

//Remove an element from head of queue
template <typename T>
T myqueue<T>::dequeue(){
	
	T val = 0; //Value to return
	
	if (_size > 0){
		node * temp = head;  	//Isolate node to delete.
		head = head -> next;	//Reset queue
		val = temp -> data;

		delete temp;
		_size--;		
	}
	return val;
}

//Print representation of queue (head on left, tail on right)
template <typename T>
void myqueue<T>::print() const{
	
	node * temp = head;
	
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



//Num 6 --> palindrome
bool isPalindrome(const string& input) 
{
	//Create stack s & queue q
    std::stack<char> s;
    myqueue<char> q;
    
    // Process input: ignore spaces, punctuation, and convert to lowercase
    for (char c : input) {
        if (isalnum(c)) {
        	// if c = letter/num --> make lowercase, this ignores punctuation
        	//add to top of stack, back of queue
            char character = tolower(c);
            s.push(character);
            q.enqueue(character);
        }
    }

    // Compare characters from stack (reversed) and queue (original order)
    while (s.size() > 0) {
        if (s.top() != q.dequeue()) { //Top of stack compared to front of queue
            return false;
        }
        else
        {
        	//remove from stack that way we can iterature until stack is 0
        	s.pop(); 
        }
    }
    return true;
}

//Num 8 --> Josephus problem
void josephus(int M, int N) 
{
    myqueue<int> peopleInCircle;
    
    //Initialize the queue with peopleInCircle numbered from 0 to N-1 (how they arrange themselves)
    for (int i = 0; i < N; i++) 
    {
        peopleInCircle.enqueue(i);
        //For 7 people here is sample queue order --> 0,1,2,3,4,5,6
    }
    
    while (peopleInCircle.size() > 1) 
    {
        // Move M-1 peopleInCircle from front to back
        for (int i = 0; i < M - 1; i++) //M-1 bc 0 is the first person (m-1 for 7 ppl is 6 which is 7th person)
        { 
        	//Dequeue and then enqueue the peopleInCircle --> remove front person and add to back bc
            peopleInCircle.enqueue(peopleInCircle.dequeue()); 
        }
        
        //for loop finished so print front of queue (person eliminated)
        cout << peopleInCircle.dequeue();
        if (peopleInCircle.size() > 1) {
            cout << ", ";
        }
    }
    
    // The last remaining person is where Josephus should sit
    int personThatSurvived = peopleInCircle.dequeue();
    cout << "Person that survived: " << personThatSurvived << endl;
}

int main(int argc, char* argv[]) {

    // Three palindrome tests (First 2 should be true, second is not)
    string input1 = "A MAN, A PLAN, A CANAL - PANAMA"; //Should print 1
    string input2 = "racecar"; //Should print 1
    string input3 = "GavinIsProgramiingInC++ :)"; //Should print 0

    cout << "NOTE: 1 = true, 0 = false" << endl;
    cout << (isPalindrome(input1)) << endl;
    cout << (isPalindrome(input2)) << endl;
    cout << (isPalindrome(input3)) << endl;
    
    //Josephus
    if (argc == 3) //./a.out is one arg, and 2 other numbers are other 
    {
    	// From google --> "atoi" Converts string to integer
        int M = atoi(argv[1]);
        int N = atoi(argv[2]);

        cout << "M = " << M; 
        cout << " and N = " << N << endl;
        josephus(M, N);
    } 
    else 
    {
    	cout << "error" << endl;
        //cout << " M = 2, N = 7 (should match example: 1 3 5 0 4 2 6):" << endl;
        //josephus(2, 7);
    }
    
    return 0;
}

