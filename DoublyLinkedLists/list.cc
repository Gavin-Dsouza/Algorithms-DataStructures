//list.cc

#include <iostream>
#include <cstdlib>
#include "list.h"

using namespace std;

//lnode constructor
lnode::lnode() 
{
    data = 0;
    next = nullptr;
    prev = nullptr;
}

//lnode constructor (with two parameters --> two pointers)
lnode::lnode(lnode* p, lnode* n) 
{
    data = 0;
    prev = p;
    next = n;
}

//lnode third consturctor (with three parameters --> 2 points & given data)
lnode::lnode(lnode* p, const ldata & d, lnode * n) 
{
    prev = p;
    data = d;
    next = n;
}

// return the effective non-negative index 
// ********** LEARN THE NEGATIVE INDEX THING - reverse   

//size_t _computeIndex(int index) const;
size_t list::_computeIndex(int index) const
//size_t is unassigned integer
{
	if(index < 0)
	{
        int result = _size + index; //This is for edge case
        if(result < 0)
        {
            return 0;
        }
		return result; //regular computeIndex
	}
    if(index > _size)
    {
        return _size;
    }
    return index;
}

//Create an empty doubly-linked list with head and tail sentinels
//and _size = 0
	
//list();
list::list()
{
	_init();
}
	
//Helper method --> initialize empty list
void list::_init()
{
	head = new lnode();
	tail = new lnode();
	head->next = tail;
	tail->prev = head;
	_size = 0;
}
	
//Helper method --> copy another list
void list::_copy(const list & orig)
{
	_init();
	lnode * current = orig.head -> next;
	for(size_t i = 0; i < orig._size; i++)
	{
		add(current -> data, i);
		current = current -> next;
	}
}
    
//Deletes all nodes --> including sentinal (front and back)	

//~list();
list::~list()
{
    _destroy();
}
    
//Helper method to destroy all nodes
void list::_destroy()
{
    while(_size > 0)
    {
    	removeAt(0);
    }
    delete head;
    delete tail;
}

    
// Insert a new element at a position (k) given by index.          	 
//  	If index is non-negative, k is index; otherwise
//  	k is size() + index.
// PRE:  this list contains <v0, v1, ..., vk, ...>           	 
//   	0 <= k <= size()
// POST: this list contains <v0, v1, ..., item, vk, ... >

//void add(const ldata & item, int index);
void list::add(const ldata & item, int index)
{
    size_t actualIndex = _computeIndex(index);
    lnode * current = head -> next;

	for(size_t i = 0; i < actualIndex; i++)
	{
		current = current -> next;
	}

	lnode * temp = new lnode;
	temp -> data = item;

	temp -> prev = current -> prev;
	temp -> next = current;

	current -> prev -> next = temp;
	current -> prev = temp;
		
	_size++;
}
           	 
// Remove an element from this list.
// index indicates a position k in the manner described in (add).
// Pre: 0 <= k < size()
//  	This list contains <v0, v1, ..., vk, v(k+1), ... >
// Post: This list contains <v0, v1, ..., v(k+1), ... >	 

//void removeAt(int index);
void list::removeAt(int index)
{
    size_t actualIndex = _computeIndex(index);
    lnode * current = head->next;

	for(size_t i = 0; i < actualIndex; i++)
	{
		current = current -> next;
	}

	//This points the stuff before and after to each other so nothing points to current
	current -> prev -> next = current -> next;
	current -> next -> prev = current -> prev;

	delete current;
	_size--;
}
    
// Let i be the smallest non-negative integer where get(i)==item.
// Post: same as for removeAt(i)
// If no such i exists, no change to the list.	 

//void remove(const ldata & item);
void list::remove(const ldata & item) 
{
    lnode * current = head->next;

    for(size_t i = 0; i < _size; i++)
    {
    	if(current -> data == item)
    	{
    		current -> prev -> next = current -> next;
    		current -> next -> prev = current -> prev;
    		delete current;
    		_size--;
    		return;
    	}
    	current = current -> next;
    }
}
    
// return smallest non-negative integer where get(i)==item,
// or size() if no such integer

//size_t find(const ldata & item) const;
size_t list::find(const ldata & item) const //Give value get index
{
    lnode * current = head->next;

    for(size_t i = 0; i < _size; i++)
    {
    	if(current -> data == item)
    	{
    		return i;
    	}
    	current = current -> next;
    }

    return _size;
}
    
// index indicates a position k in the manner described in (add).
// return the element at position k.

//ldata get(int index) const;
ldata list::get(int index) const //Give index get value
{
    size_t actualIndex = _computeIndex(index);
    lnode * current = head -> next;

    for(size_t i = 0; i < actualIndex; i++)
    {
    	current = current -> next;
    }

    return current->data;
}
    
// return the number of elements of the list
// runs in constant time	 

//size_t size() const;
size_t list::size() const
{
    return _size;
}
    
// output the list to cout using format
// <v0, v1, v2, ..., vn-1>	 

//void output() const;
void list::output() const
{
    cout << "<";
    for(size_t i = 0; i < _size; i++)
    {
    	cout << get(i);
    	if(i < _size - 1)
    	{
    	   cout << ", ";
    	}
    }
    cout << ">" << endl;
}

// Copy constructor
list::list(const list & orig)
{
    _copy(orig);
}
    
// Assignment operator
list & list::operator=(const list & rhs)
{
    if(this != &rhs)
    {
    	_destroy();
    	_copy(rhs);
    }
    return *this;
}




