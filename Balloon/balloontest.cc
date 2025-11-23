#include "balloon.h"
#include <iostream>

using namespace std;

int main(){

    Balloon b = Balloon();
    
    cout << "Initial balloon: ";
    b.print(cout);
    cout << endl;
    
    b.inflate(3.0);
    cout << "After inflating by 3.0: ";

    //Calls print method from balloon.cc
    b.print(cout);
    cout << endl;
    
    return 0;
}