#include <cstdlib>
#include <iostream>


void printArray(int input[], int size){
	 for (int i = 0; i < size; i++) {
            printf("%d ", input[i]); // Print each element followed by a space
        }
        printf("\n"); // Print a newline character for formatting
}

//
void insertion(int input[], int size){
	//loops through the entire list and if current is < item before it switches 
	//the 2 and goes iterations back so that current item being compared is focus
	for(int i = 1; i < size; i++){
		//checks if the current 
		if(input[i] < input[i-1] and i > 1){
			int temp = input[i];
			input[i] = input[i-1];
			input[i-1] = temp;
			//moves back so that I is being compared again
			i-=2;
			printArray(input,size);
		}
	}

}

 
int main(){
	int size = 10;
	int testCase[10] = {1,8,3,9,6,5,2,4,10,8};
	//tests
	insertion(testCase, size);
	printArray(testCase, size);
	return 0;
}

