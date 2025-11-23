#include <iostream>
using namespace std;

string add(string a, string b)
{
	return a + b;
}

//Main has to be below methods
int main(int argc, char const *argvv[])
{
	double gpa = 3.9;
	double predictedGpa;

	cin >> predictedGpa;
	cout << "was" << gpa << "thought it was" << predictedGpa << endl;

	gpa += 1;

	string temp = add("butt", "cheeck");

	for(int i = 0; i <5; i++)
	{

		if (gpa == predictedGpa)
		{
			cout << "ahhh" << i << endl;
		    cout << temp;

		}
	}
	return 0;
}


