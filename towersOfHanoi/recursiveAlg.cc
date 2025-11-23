#include <iostream>
using namespace std;

int counter = 1;

void towers(int n, char src, char dest, char aux)
{
	cout << "Towers " << n << " " << src << " " << dest << " " << aux << " " << endl;

	//Base case
	if(n == 1)
	{
		cout << "Step: " << counter << " Go from " << src << " --> " << dest << endl;
		counter++;
	}
	else
	{
		//Move n-1 (disk --> aux)
		towers(n - 1, src, aux, dest);
		cout << "Step: " << counter << " Go from " << src << " --> " << dest << endl;
		counter++;
		//Move n-1 disk (aux --> dest)
		towers(n - 1, aux, dest, src);
	}
}

int main()
{
	int numDisks;
	cout << "Please enter the number of disks" << endl;
	cin >> numDisks;
	cout << "Begin Towers of Hanoi\n" << endl;

	//n, src, dest, aux
	towers(numDisks, 'A', 'C', 'B');
	cout << "Did it!" <, endl;
	return 0;
}