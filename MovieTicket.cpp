//
//  MovieTicket.cpp
//  project 5
//
//  Created by Elizabeth Lynch on 8/3/25.
//

#include <iostream>
#include <string>
#include "MovieTicket.h"
using namespace std;

MovieTicket::MovieTicket(string movie, Day day, Time time,
                            Kind kind, Type type) {
        mMovie = movie;
    mDay = day; // initializing data members
    mTime = time;
    mKind = kind;
    mType = type;
    }
// getters
string MovieTicket::getMovie(){
    return mMovie;
}

MovieTicket::Day MovieTicket::getDay() {
    return mDay;
}

MovieTicket::Time MovieTicket::getTime() {
    return mTime;
}

MovieTicket::Kind MovieTicket::getKind() {
    return mKind;
}

MovieTicket::Type MovieTicket::getType() {
    return mType;
}

// if else statments for bool functions
bool MovieTicket::isWeekendTicket() {
    if (mDay == MovieTicket::FRIDAY || mDay == MovieTicket::SATURDAY || mDay == MovieTicket::SUNDAY) {
        return true;
    }
    else { return false;}
}

bool MovieTicket::isWeekdayTicket() {
    if (mDay == MovieTicket::MONDAY || mDay == MovieTicket::TUESDAY || mDay == MovieTicket::WEDNESDAY || mDay == THURSDAY) {
        return true;
    } else {return false;}
}

bool MovieTicket::isMatineeTicket() {
    if (mTime == MovieTicket::NOON || mTime == MovieTicket::TWOPM || mTime == MovieTicket::FOURPM )
        return true;
    else
        return false;
}

bool MovieTicket::isEveningTicket() {
    if (mTime == MovieTicket::SIXPM || mTime == MovieTicket::EIGHTPM || mTime == MovieTicket::TENPM || mTime == MovieTicket::MIDNIGHT)
        return true;
    else
        return false;
}
// case statements for cost 
double MovieTicket::getCost() {
    double price = 0.0;
    
    switch (mType) {
        case CHILD:
            price = 3.50;
            break;
        case ADULT:
            price = 7.50;
            break;
        case SENIOR:
            price = 4.50;
            break;
    }
    
    if (isMatineeTicket()) {
        price -= 2.00;
    }
    
    switch (mKind) {
        case BLOCKBUSTER:
            price += 1.00;
            break;
        case GRANDOPENING:
            price += 2.00;
            break;
        case BOMB:
            price -= 1.00;
            break;
        default:
            break;
    }
    return price;
}
