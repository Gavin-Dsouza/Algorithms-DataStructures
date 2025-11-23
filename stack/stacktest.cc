//stacktest.cc


//Based on seqetest.cc --> so modify for stack methods
#include <iostream>
#include <cstdlib>
#include "stack.h"

using namespace std;
//using ::stack; //global scope --> stack class

  bool matchingParens(string s){
      Stack stack;

      for(int i = 0; i < s.size(); i++){
          char c = s[i];

          // Push opening brackets onto stack
          if (c == '(' || c == '{' || c == '['){
              stack.push(c);
          }
  		
  		//The elif allows for the first character to be opening or error
          else if (c == ')' || c == '}' || c == ']'){ // Check closing brackets
              // First check: Do we have something to match?
              if (!stack.empty()) {
                  char top = stack.top();

                  // Second check: Does the top match what we need?
                  if ((c == ')' && top == '(') || (c == '}' && top == '{') || (c == ']' && top == '[')){
                  	  // Remove the opening bracket --> this is only thing in list
                      stack.pop();  // Yes! Remove the matched bracket
                  }
                  else {
                      return false;  // Wrong type of bracket
                  }
              }
              else {
                  return false;  //Doesnt match with anything
              }
          }
      }

      return stack.empty();
  }

int main(){

	Stack s;

	//Constructor and deconstructor are called automatically

	std::cout << "size: " << s.size() << std::endl;		
	std::cout << "empty: " << s.empty() << std::endl; // 1 = ture, 0 = false

	s.push('A'); //A is data
	s.push('{');
	s.push('(');
	s.push('B');
	s.push(')');
	s.push('}');
	s.push('C');

	std::cout << "size: " << s.size() << std::endl;
	std::cout << "empty: " << s.empty() << std::endl;

	s.print();
	s.pop();			
	std::cout << s.top() << std::endl;

	cout << "matchingParens: " << matchingParens("({})") << endl;

	cout << "matchingParens: " << matchingParens("({[}])") << endl;

	cout << "calculate: " << s.calculate("3 4 +") << endl;
			
	return 0;
}

