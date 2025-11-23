#include <cstdlib>
#include <iostream>

using namespace std;

void makeHalfSquare()
{
	for(int i = 5; i>=1; i--)
	{
		for (int j = 1; j <= i; j++) 
		{
			//int tracker = 0;
			//while (tracker < 1)
			

			cout << "#";
			//tracker += 1;
		}
		cout << endl;
	}
		

}

int main(int argc, char const *argvv[])
{
	makeHalfSquare();
	//system("pause")
	//cout << "Hello, World!" << endl;
	return 0;
}

