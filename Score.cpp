//
//  Score.cpp
//  Bunco
//
//  Created by Howard Stahl on 2/21/22.
//  Copyright © 2022 Howard Stahl. All rights reserved.
//

#include "Score.h"
#include <stdexcept>

namespace cs31
{

// setup a default score - all WRONG ANSWER's
Score::Score()
{
    for( int i = 0; i < REQUIREDLENGTH; i++ )
    {
        array[ i ] = WRONG;
    }
}

// TODO comparing the played move to the answer move,
//      build the ANSWER array of this Score
Score::Score(Move move, Move answer)
{
    // First: mark RIGHT
    for (int i = 0; i < REQUIREDLENGTH; i++) {
        if (move.getPiece(i).getLetter() == answer.getPiece(i).getLetter()) {
            array[i] = RIGHT;
        } else {
            array[i] = WRONG;
        }
    }

    // Second: handle MAYBE using count of available matches
    for (int i = 0; i < REQUIREDLENGTH; i++) {
        if (array[i] != WRONG)
            continue;

        LETTER guessLetter = move.getPiece(i).getLetter();

        // Count how many times this letter exists in unmatched answer positions
        int available = 0;
        for (int j = 0; j < REQUIREDLENGTH; j++) {
            if (array[j] != RIGHT && answer.getPiece(j).getLetter() == guessLetter) {
                available++;
            }
        }

        // Count how many times this letter has already been given MAYBE
        int used = 0;
        for (int k = 0; k < i; k++) {
            if (array[k] == MAYBE && move.getPiece(k).getLetter() == guessLetter) {
                used++;
            }
        }

        if (used < available) {
            array[i] = MAYBE;
        }
        // else leave as WRONG
    }
}

// trivial getter but throw logic_error if the index is out of range
ANSWER Score::getAnswer( int i )
{
    if (i >= 0 && i < REQUIREDLENGTH)
        return( array[ i ] );
    else
        throw std::logic_error( "invalid i value" );
}

// stringify this Score
std::string Score::to_string() const
{
    std::string s = "";
    int mCount = 0;
    int rCount = 0;
    for (int i = 0; i < REQUIREDLENGTH; i++)
    {
        switch( array[i] )
        {
            case WRONG:
                // wrongs should not be printed at all
                s += "_";
                break;
            case RIGHT:
                rCount++;
                s += "R";
                break;
            case MAYBE:
                mCount++;
                s += "M";
                break;
        }
    }
    return( s );
}

// TODO is the ANSWER array all RIGHT ANSWER's?
bool Score::isExactMatch() const
{
    for (int i = 0; i < REQUIREDLENGTH; i++){
        if (array[i] != RIGHT) {
            return false;
        }
    }
    return true;
}

}
