#include <iostream>
#include <string>
#include <cmath>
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

void rabinKarp(string text, string pattern) 
{
    int n = text.length(); //Length of text
    int m = pattern.length(); //Length of pattern
    
    //Calc --> hash values

    //Const
    long patternHash = calculateHash(pattern, m);

     //Changing  
    long textHash = calculateHash(text, m);      

    //h --> value of new left char in window (poly)
    long h = pow(2, m - 1);                        
    
    //Slide through text one position at a time
    for (int i = 0; i <= n - m; i++) 
    {
        //Hash value match check
        if (patternHash == textHash) 
        {
            bool match = true;
            //Full match check
            for (int j = 0; j < m; j++) 
            {
                if (text[i + j] != pattern[j]) //i = starting index of window
                {
                    match = false;
                    break;
                }
            }
            if (match == true) 
            {
                cout << "Substring exists in string at pos: " << i << endl;
            }
        }
        
        //"Window" --> moves one position right --> update hash efficiently
        if (i < n - m) //if not at end
        {
            //Rolling hash --> remove leftmost char, add new rightmost char
            textHash = 2 * (textHash - text[i] * h) + text[i + m];
        }
    }
}

int main() {
    string text = "ABABDABACDABABCABCABCABCABCBACCBA";
    string pattern = "ABABCAB";
    
    cout << "Text: " << text << endl;
    cout << "Pattern: " << pattern << endl;
    
    rabinKarp(text, pattern);
    
    return 0;
}