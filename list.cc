//list.cc

#include <iostream>
#include <cstdlib>
#include "list.h"

using namespace std;

	// return the effective non-negative index 
	// ********** LEARN THE NEGATIVE INDEX THING - reverse   

    //size_t _computeIndex(int index) const;
	size_t list:_computeIndex(int index) const
	{
		if(index < 0)
		{
			return _size + index
		}
		else{
			return _size
		}
	}

	// Create an empty doubly-linked list with head and tail sentinels
    // and _size = 0
	
	//list();
	void list::list()
	{
		head --> next = tail;
		tail --> prev = head;
		int _size = 0;
	}
    
    // Delete all nodes (including the sentinels)	

    //~list();
    void list::~list()
    {
    	while(_size > 0)
    	{
    		removeAt(0);
    	}
    	// for(int i = 0; i < _size; i++)
    	// {
    	// 	lnode current = new Node;
    	// 	current = head --> next;
    	// 	d
    	// }

    	//delete current;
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
    void list::add(const ldata & item, int index) const
    {
    	lnode * current = head → next;
		for(int i = 0; i < index; i++)
		{
			current = current → next;
		}

		lnode * temp = new lnode;
		temp → data = ldata;

		temp → prev = current → prev;
		temp → next = current

		current → prev → next = temp;
		current → prev = temp;

    }
           	 
    // Remove an element from this list.
    // index indicates a position k in the manner described in (add).
    // Pre: 0 <= k < size()
    //  	This list contains <v0, v1, ..., vk, v(k+1), ... >
    // Post: This list contains <v0, v1, ..., v(k+1), ... >	 

    //void removeAt(int index);
    void list::removeAt(int index)
    {
    	lnode * current = head → next;

		for(int i = 0; i < index; i++)
		{
			Current = current → next;
		}

		//This points the stuff before and after to each other so nothing points to current
		current → prev → next = current → next;
		current → next → prev = current → prev;

		delete current;
    }
    
    // Let i be the smallest non-negative integer where get(i)==item.
    // Post: same as for removeAt(i)
    // If no such i exists, no change to the list.	 

    //void remove(const ldata & item);
    void list::remove(const ldata & item) const
    {
    	for(int i = 0; i < _size; i++)
    	{
    		current = current --> next;
    		if(current == ldata)
    		{
    			break;
    		}
    	}

    	current --> prev --> next = current --> next;
    	current --> next --> prev = current --> prev;

    	delete current;
    }
    
    // return smallest non-negative integer where get(i)==item,
    // or size() if no such integer

    //size_t find(const ldata & item) const;
    size_t list::find(const ldata & item) const //Give value get index
    {
    	for(int i = 0; i < _size; i++)
    	{
    		int count;
    		count++

    		if(current == ldata)
    		{
    			break;
    		}
    	}

    	return count;
    }
    
    // index indicates a position k in the manner described in (add).
    // return the element at position k.

    //ldata get(int index) const;
    ldata list::get(int index) const //Give index get value
    {
    	lnode * current = new Node;
    	for(int i = 0; i < index; i++)
    	{
    		current = head --> next;
    	}

    	return current -> data;
    }
    
    // return the number of elements of the list
    // runs in constant time	 

    //size_t size() const;
    size_t list::size()
    {
    	int size;
    	for(int = 0; i < _size; i++)
    	{
    		size++
    	}	

    	return size;
    }
    
    // output the list to cout using format
    // <v0, v1, v2, ..., vn-1>	 

    //void output() const;
    void list::output() const
    {
    	for(i = 0; i < _size; i++)
    	{
    		cout << get[1] << endl;
    	}
    }




