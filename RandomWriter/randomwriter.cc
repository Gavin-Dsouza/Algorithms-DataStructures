//randwriter.cc
//string for text & DLL for character collection

//IMPORTANT --> do brute force method first --> then do rabin-karp 
#include "list.h"
#include <cstdlib> //convert string --> int
#include <iostream>
#include <fstream>
#include <string>
#include <ctime>
#include <cmath>
//#include <fileIn.cc>

using namespace std;

//Calc --> hash value of a string using base 2
long calculateHash(string str, int length) 
{
    long hash = 0;
    //Calc --> polynomial hash --> str[0]*2^(n-1) + str[1]*2^(n-2) + ... + str[n-1]*2^0
    for (int i = 0; i < length; i++) 
    {
        //Multiply by base and add character ASCII value
        hash = hash * 2 + str[i];  
    }
    return hash;
}

long rollingHash(long oldHash, char oldChar, char newChar, long base)
{
	//to avoid overcomputing hash values
	return 2 * (oldHash - oldChar * base) + newChar;
}

//text = sourceText
//pattern = k


//rabin karp
void findOccurrences(string text, string pattern, list& followingChars) 
{
	int n = text.length();
	int m = pattern.length();

    long patternHash = calculateHash(pattern, m);
    long long textHash = calculateHash(text.substr(0, m), m);
    long long base = pow(2, m - 1);

    for (int i = 0; i <= n - m; i++) 
    {
    //Hash values match --> char by char check to see ASCGII match
    	if (patternHash == textHash) 
    	{
        	bool match = true;
        	for (int j = 0; j < m; j++) 
        	{
            	if (text[i + j] != pattern[j]) 
            	{
                	match = false;
                	break;
            	}
            }

	        //If match found & following char
	        if (match && i + m < n) 
	        {
	            followingChars.add(text[i + m], followingChars.size());
	        }
    	}

	    //Update hash for next position (rolling hash)
	    if (i < n - m) 
	    {
	    	//4 parameers to pass base
	    	textHash = rollingHash(textHash, text[i], text[i + m], base);
	    }
  	}
}


//./randwriter k length source result
int main(int argc, char const *argv[])  
{	
	//make sure --> reading char by char, NOT LINE BY LINE, for rea

	srand(time(NULL));

	//Not correct number of args -- try again
	if (argc != 5)
	{
		cerr << "Usage: ./a.out inputfilename" << endl;
		return 1;
	}

	//Take all the args from command structed same as google doc
	int k = atoi(argv[1]);
    int length = atoi(argv[2]);
    string sourceFile = argv[3];
    string resultFile = argv[4];


    if(k < 0) //seed greater then 0
	{
		cerr << sourceFile << " seed (k) is a neg integer" << endl;
		return 1;
	}

	if(length < 0) //length
	{
		cerr << sourceFile << " length is a neg integer " << endl;
		return 1;
	}

	ifstream inFile(sourceFile);
	//File doesn't exist or user doesn't have access to it. 
	if (!inFile.is_open())
	{
		cerr << sourceFile << " could not be opened for reading" << endl;
		return 1;
	}


	//This reads the source into a string (good for RK)
    string sourceText;
    char character;
    while(inFile.get(character)) //sourceFile
    {
    	sourceText += character;
    	//sourceText.add(character, sourceText.size());
    }
    inFile.close();

    string sourceString = sourceText;



    //validate text is greater than seed
	if(sourceText.length() <= k)
	{
		cerr << sourceFile << " source contains less characters than seed (k)" << endl;
		return 1;
	}

	ofstream outFile(resultFile);
    if (!outFile.is_open()) 
    {
    	cerr << resultFile << " could not be opened for writing" << endl;
    	return 1;
    }

    //rabinKarp(text, pattern);

	//random start pos --> rand mod length of total - seed length
	int startingPosition = rand() % (sourceText.size() - k);
	string seed = sourceText.substr(startingPosition, k);

	

	//for each letter in list
  	for (int i = 0; i < length; i++) 
  	{
  		//list to store following char's
    	list followingChars;  

        findOccurrences(sourceString, seed, followingChars);

        //No char follow --> pick new random seed
        if (followingChars.size() == 0) 
        {
        	startingPosition = rand() % (sourceText.size() - k);
        	seed = sourceText.substr(startingPosition, k);

        	i--;  //To not cout the current itteration
        	continue;
      	}

	     	//Choose rand char from --> following chars
	    	int randomIndex = rand() % followingChars.size();
	    	char nextChar = (char)followingChars.get(randomIndex);

	    	//Write charac --> output file
	    	outFile.put(nextChar);

	    	//Update seed by dropping rightmost and adding left most
	        if(k > 0)
	        {

	      		seed = seed.substr(1) + nextChar;
	  		}
    }

  outFile.close();
  return 0;
}


//Extra notes ignore




	//string filename = argv[1];  //Set up file for input (argv[0] is ./a.out)
	//ifstream in(filename);  	//Variable name here is 'in'

	
	// //getline will place the next line from file 'in' in the variable 'line' (2nd param)
	// while (getline(in, line) && lines < length){	//Reads in lines from file.
	// 	text[lines] = line;
	// 	lines++;
	// }
	
	// for (size_t i = 0; i < lines; i++)
	// {
	// 	cout << text[i] << endl;
	// }



//reading contents of an input file --> store as a string
	//instead read char by char not line by line

	//Picks k consective char (random from source) --> uses as intitial seed in random writing process
	//write length and characters to result



  //     //Find all occurrences of seed in source text
  //     for (int j = 0; j <= sourceText.size() - k; j++) 
  //     {
  //         bool matches = true;
  //         for (int m = 0; m < k; m++) 
  //         {
  //             if ((char)sourceText.get(j + m) != seed[m]) {
  //                 matches = false;
  //                 break;
  //             }
  //         }
  //         //if the text matches add source to list
  //         if (matches && j + k < sourceText.size()) 
  //         {
  //             followingChars.add(sourceText.get(j + k), followingChars.size());
  //         }
  //     }




	// int count = 0;
	// for(int i = 0; i < length; i++)
	// {
	// 	//if()
	// 	for(int j = 0; j < sourceText.length() - k; j++)
	// 	{
	// 		//find every occurance of the seed in text
	// 		if (sourceText.substr(j, k) == seed) 
	// 		{
	// 			if(j + k < sourceText.length())
	// 			{
	// 				list.add(seed[length] + 1); //next char
	// 				count += 1;
	// 			}
	// 		}

	// 	}
	

// int randwriter::randomWrite(const int* k, string source)
// {
// }