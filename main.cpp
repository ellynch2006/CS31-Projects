//
//  main.cpp
//  proj4
//
//  Created by Elizabeth Lynch on 7/24/25.
//

#include <iostream>
#include "header.h"
#include <cassert>


int main() {
    string a[5] = { "jon", "jon", "jon", "becca", "jane"};
    assert(countVowels(a, 5) == 7);
    assert(hasThreeOfX(a, 5, "jon"));
    assert(!(hasThreeOfX(a,2, "jon")));
    assert(majorityElement(a, 5) == "jon");
    
    string b[] = {"one", "two"};
    assert(!(rotateLeft(b, 2,0)));
    
    string a1[] = {"apple", "banana", "grape"};
    assert(replaceAll(a1, 3, 'a', '*') == 5);
    assert(shiftRight(a1,3, 1, "bro"));
    assert(!(shiftRight(a1,3,0,"bro"))); // double checks that both 0 options for n and amount work
    assert(!(shiftRight(a1, 0, 3, "bro")));
    
    string c[] = {"", "", "abc"};
    assert(replaceAll(c, 3, 'a', 'z') == 1);
    assert(majorityElement(c,3) == ""); // checks empty string works


    // make sure vowels don't count empty strings
    
    string d[] = { "c++", "#include", "<iostream>"};
    assert(replaceAll(d, 3, '+', '=') == 2); // make sure it works with non alphabetic characters
    assert(majorityElement(d, 3) == ""); // check that it works on arrays with no majority element.
    
    string folks[] = {"jon", "margaery", "daenerys", "tyrion", "sansa", "llewmas", "noj", "samwell"};
    assert(!(rotateLeft(folks, 2, 12))); // make sure it returns false when new array is not changed
    assert(countCommonElements(folks, 8, d, 3) == 0); // make sure it works with identifying no common element.
    
    string array[5] = { "zabc", "yabc", "xabc", "aabc", "0" };
    bool answer = shiftRight( array, 5, 1, "Z" );;
    assert( answer && array[0] == "Z" && array[1] == "zabc" && array[2] == "yabc" && array[3] == "xabc" && array[4] == "aabc" );
    
    
    string array3[5] = { "zabc", "yabc", "xabc", "aabc", "0" };
    string array2[5] = { "0", "aabc", "1", "bbcd", "12" };
    int value = countCommonElements( array3, 5, array2, 5 );;
    assert( value == 2 );

    cerr << "All tests succeeded" << endl;
    return(0);
    
    
}
