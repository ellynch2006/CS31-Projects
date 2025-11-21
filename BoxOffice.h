//
//  BoxOffice.h
//  project 5
//
//  Created by Elizabeth Lynch on 8/4/25.
//

#ifndef BoxOffice_h
#define BoxOffice_h
#include <string>
using namespace std;
#include <iostream>
#include "MovieTicket.h"

class BoxOffice {
public:
    // constructors 
    BoxOffice(string address, string whatsPlaying);
   
    
    MovieTicket buyTicket(string movie, MovieTicket::Day day, MovieTicket::Time time, MovieTicket::Kind kind, MovieTicket::Type type );
    
    // getters
    string getAddress();
    string whatsPlaying();
    
    int getWeekendTickets();
    int getWeekdayTickets();
    int getMatineeTickets();
    int getEveningTickets();
    
    double getRevenue(); 
    
    
private: // private data members
    string mAddress;
    string mMovie;
    
    int mTicketCount;
    int mMatineeTickets;
    int mEveningTickets;
    int mWeekdayTickets;
    int mWeekendTickets;
    
    double mEarnedRevenue;
};

#endif /* BoxOffice_h */
