#include <cstdlib>
#include <iostream>
#include <fstream>

using namespace std;

//argc = argument count, argv = array of strings of the args
int main(int argc, char const *argv[])  
{	
	string text[9]= {};
	string line;

	//Not correct number of args -- try again
	if (argc != 2){
		cerr << "Usage: ./a.out inputfilename" << endl;
		return 1;
	}

	string filename = argv[1];  //Set up file for input (argv[0] is ./a.out)
	ifstream in(filename);  	//Variable name here is 'in'

	//File doesn't exist or user doesn't have access to it. 
	if (!in.is_open()){
		cerr << filename << " could not be opened for reading" << endl;
		return 1;
	}
	size_t lines = 0;

	//getline will place the next line from file 'in' in the variable 'line' (2nd param)
	while (getline(in, line) && lines < 100){	//Reads in lines from file.
		text[lines] = line;
		lines++;
	}
	
	for (size_t i = 0; i < lines; i++){
		cout << text[i] << endl;
	}
}






