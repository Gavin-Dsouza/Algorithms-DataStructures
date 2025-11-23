// list.h					
/*******************************
Assignment:  Build the list data structure described herein. *******************************/	
#include <cstddef> //includes size_t  nullptr

typedef int ldata;

struct lnode{
    ldata data;
    lnode * next;
    lnode * prev;
    
    lnode();  //empty node with NULL prev & next
    lnode(lnode* p, lnode* n);  // create node w/ given prev and next pointers
    lnode(lnode* p, const ldata & d, lnode * n);	// or all 3. 
};

class list{
private:

    size_t _size;
    lnode * head;
    lnode * tail;

    // return the effective non-negative index    
    size_t _computeIndex(int index) const;

    void _init();               //for use in constructor, overloaded
    void _copy(const list & orig); //equals, deep copy,
    void _destroy();           //and destructor

      
public:
    // Create an empty doubly-linked list with head and tail sentinels
    // and _size = 0
    list();
    
    // Delete all nodes (including the sentinels)	 
    ~list();
    
    // Insert a new element at a position (k) given by index.          	 
    //  	If index is non-negative, k is index; otherwise
    //  	k is size() + index.
    // PRE:  this list contains <v0, v1, ..., vk, ...>           	 
    //   	0 <= k <= size()
    // POST: this list contains <v0, v1, ..., item, vk, ... >
    void add(const ldata & item, int index);
           	 
    // Remove an element from this list.
    // index indicates a position k in the manner described in (add).
    // Pre: 0 <= k < size()
    //  	This list contains <v0, v1, ..., vk, v(k+1), ... >
    // Post: This list contains <v0, v1, ..., v(k+1), ... >	 
    void removeAt(int index);
    
    // Let i be the smallest non-negative integer where get(i)==item.
    // Post: same as for removeAt(i)
    // If no such i exists, no change to the list.	 
    void remove(const ldata & item);
    
    // return smallest non-negative integer where get(i)==item,
    // or size() if no such integer	 
    size_t find(const ldata & item) const;
    
    // index indicates a position k in the manner described in (add).
    // return the element at position k.
    ldata get(int index) const;
    
    // return the number of elements of the list
    // runs in constant time	 
    size_t size() const;
    
    // output the list to cout using format
    // <v0, v1, v2, ..., vn-1>	 
    void output() const;



    list(const list & orig);
    // Make a (deep) copy of a list.
                    
    list & operator=(const list & rhs);
    // Support list assignment, with deep copy.
};
