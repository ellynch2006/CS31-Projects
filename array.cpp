//
//  array.cpp
//  proj4
//
//  Created by Elizabeth Lynch on 7/24/25.
//

#include "header.h"
#include <string>


int locateMinimum( const  string  array[ ],  int  n )
{
    if (n <= 0) {
        return(-1);
    } // check if array is valid
    int minIndex = 0;
    // set min index to zero
    for (int i = 0 ; i < n ; i++){
        if (array[i] < array[minIndex])
        {
            minIndex = i; // if you find an element with a lesse value than 0, that is new minIndex.
        }
    }
    return minIndex;
}

int countCommonElements(const string array1[ ], int  n1, const string array2[ ], int n2) {
    if (n1 <= 0 || n2 <= 0)
        return(-1);
    // check if array is valid
    int commonVal = 0;
    
    for (int i = 0 ; i < n1 ; i++) { // look at each element of array1
        bool alreadyCounted = false;
        
        for (int k = 0 ; k < i; k++){
            if (array1[i] == array1[k]) // compare with each element of array2
            { alreadyCounted = true;
            break;
        }
        
    }
    if (alreadyCounted)
        continue;
    
    for (int j = 0; j < n2; j ++) {
        if (array1[i] == array2[j]) {
            commonVal++;
            break;
        }
    }
}
    return commonVal;
}

int countVowels( const string array[ ], int n )
{
   if (n <= 0)
   { return(-1);} // check if valid
    
    
    int vowels = 0;
    for (int i = 0; i < n ; i++) { // look at first element in array
        
        for (size_t j = 0; j < array[i].size(); j++) { // loop through characters of first element
            
            char c = array[i][j];
            if (c == 'a' || c == 'A' || c == 'e' || c == 'E' || c == 'i'
                || c == 'I' || c == 'o' || c == 'O' || c == 'u' || c == 'U'
                || c == 'y' || c == 'Y'){ // if a vowel is found, add to vowell count
                vowels++;
            }
        }
    }
    return(vowels);
}

bool hasThreeOfX( const string array[ ], int n, string x )
{
    bool result = false;
   
    if (n <= 0){
        result = false;
    }
    
    int foundstring = 0;
    
    for (int i = 0 ; i < n ; i++) { // checks if any elements matches string x, adds to total if there is one
        if (array[i] == x) {
            foundstring++;
        }
      
    }
    result = (foundstring == 3); // checks that string x appears exactly 3 times in the array
    
    return(result);
}

string majorityElement( const string array[ ], int  n ) {
    if (n <= 0)
        return "";
    
    string candidate = "";
    int count = 0;
    
    for (int i = 0 ; i < n ; i++) {
        if (count == 0) {
            candidate = array[i];
            count = 1;
        }
        else if (array[i] == candidate) {
            count++;
        } else {
            count--;
        } // checks for most element in the array
    }
    count = 0;
    for ( int i = 0; i <n; i++) {
        if (array[i] == candidate) {
            count++;
        } // checks to see how many times majority element appears
    }
    if (count > n /2) // checks that it apears n/2 times
        return candidate;
    return "";
}

bool shiftRight( string array[ ], int n, int amount, string placeholder ) {
    if ( n <= 0 || amount <= 0) {
        return false;
    }
    
    if (amount >= n) { // fill all with placeholder
        for (int i = 0; i <n; i++)
            array[i] = placeholder;
        return true;
    }
    
    // shift elements to the right from the end
    for( int i = n-1; i >= amount; i--) {
        array[i] = array[ i - amount];
    }
    // fill first values of amount with placeholder
    for ( int i = 0; i < amount; i++) {
        array[i] = placeholder;
    }
    
    return true;
}

bool rotateLeft( string array[ ], int n, int amount ) {
    if ( n <= 0 || amount <= 0) {
        return false;
    }
    
    amount %= n;
    if (amount == 0) // checks there is no full rotations
        return false;
    
    string temp[amount];
    for ( int i = 0; i < amount; i++) {
        temp[i] = array[i];
    } // create copy of array
    
    for (int i = 0; i < n - amount; i++) {
        array[i] = array[i + amount];
    }// rotate og array to the left until we reach amount index
    
    for (int i = 0; i < amount; i++) {
        array[n - amount + i] = temp[i];
    } // add in saved elements at the end
    return true;
}


int replaceAll(string array[], int n, char letterToReplace, char letterToFill) {
    if (n <= 0)
    { return(-1);} // check if valid
    
    
    int letters = 0;
    for (int i = 0; i < n ; i++) { // look at first element in array
        
        for (size_t j = 0; j < array[i].size(); j++) {
            if (array[i][j] == letterToReplace) { // check if each letter has lettertoreplace
                array[i][j] = letterToFill;
                letters++;
            }// if so, change letter, add to count
            
        }
        
    }
    return(letters);
}

