// seqtest.cc
#include <iostream>
#include <cstdlib>
#include "sequence.h"

using namespace std;

int main(){

	sequence s;
	s.print(); cout << endl;   //should print []

	cout << s.size() << endl;  //should print 0
	cout << s.empty() << endl; //should print 1
	cout << s.full() << endl;  //should print 0

	s.add(1);
	s.print(); cout << endl;     //should print [1]
	
	for (int i=2; i<= 7; i++){
		s.add(i);
	}
	s.print(); cout << endl;   //should print [1, 2, 3, 4, 5, 6, 7]


	cout << s.get(3) << endl;  //should print 4
	
	s.add(20, 4);
	s.print(); cout<<endl;     //should print [1, 2, 3, 4, 20, 5, 6, 7]

	cout<< s.getLongestRun()<<endl;  //should print 8
	
	return 0;
}

