//
//  MovieTicket.h
//  project 5
//
//  Created by Elizabeth Lynch on 8/3/25.
//

#ifndef MovieTicket_h
#define MovieTicket_h
#include <string>
#include <iostream>
using namespace std;

class MovieTicket {

public:
    
    enum Kind { GRANDOPENING, BLOCKBUSTER, REGULAR, BOMB};

    enum Type  { CHILD, ADULT, SENIOR};
    
    enum Time { NOON, TWOPM, FOURPM, SIXPM, EIGHTPM, TENPM, MIDNIGHT};
    
    enum Day { MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY, SUNDAY};
    
    MovieTicket(string movie, Day day, Time time, Kind kind, Type type);
    
    string getMovie();
    Day getDay();
    Time getTime();
    Kind getKind();
    Type getType();
    
    bool isWeekendTicket();
    bool isWeekdayTicket();
    bool isMatineeTicket();
    bool isEveningTicket();
    
    double getCost(); 
    
private:
    
    string mMovie;
    Day mDay;
    Time mTime;
    Kind mKind;
    Type mType;
    
};

#endif /* MovieTicket_h */
