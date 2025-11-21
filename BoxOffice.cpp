//
//  BoxOffice.cpp
//  project 5
//
//  Created by Elizabeth Lynch on 8/4/25.
//

#include <stdio.h>
#include "BoxOffice.h"
#include <string>
#include <stdexcept>

using namespace std;

BoxOffice::BoxOffice(string address, string whatsPlaying) {
    mAddress = address;
    mMovie = whatsPlaying;
    
    mTicketCount = 0;
    mMatineeTickets = 0;
    mEveningTickets = 0;
    mWeekdayTickets = 0;
    mWeekendTickets = 0;
    
    mEarnedRevenue = 0.0;
}

MovieTicket BoxOffice::buyTicket(string movie, MovieTicket::Day day, MovieTicket::Time time, MovieTicket::Kind kind, MovieTicket::Type type)
{
    // logic error
    if (movie != mMovie) {
        throw std::logic_error("Requested movie does not match the current movie showings.");
    }
    // initializaed version of the ticket with parameters
    MovieTicket ticket(movie, day, time, kind, type);
    // updating ticket counts
    mTicketCount++;
    
    if (ticket.isMatineeTicket())
    { mMatineeTickets++; }
    else
    { mEveningTickets++;}
    
    if (ticket.isWeekdayTicket())
    { mWeekdayTickets++;}
    else
    {mWeekendTickets++;}
    
    mEarnedRevenue += ticket.getCost();
    
    return ticket;
}


string BoxOffice::getAddress() {
    return mAddress;
}

string BoxOffice::whatsPlaying() {
    return mMovie;
}

int BoxOffice::getWeekendTickets() {
    return mWeekendTickets;
}

int BoxOffice::getWeekdayTickets() {
    return mWeekdayTickets;
}

int BoxOffice::getMatineeTickets() {
    return mMatineeTickets;
}
 
int BoxOffice::getEveningTickets(){
    return mEveningTickets;
}

double BoxOffice::getRevenue() {
    return mEarnedRevenue; 
}
