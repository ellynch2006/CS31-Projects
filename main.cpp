//
//  main.cpp
//  project 5
//
//  Created by Elizabeth Lynch on 8/3/25.
//

#include <stdio.h>
#include "MovieTicket.h"
#include "BoxOffice.h"
#include <iostream>
#include <string>
#include <cassert>


using namespace std;


int main () {
    MovieTicket t( "The Lake House", MovieTicket::Day::MONDAY, MovieTicket::Time::TWOPM,
                  MovieTicket::Kind::BOMB, MovieTicket::Type::ADULT );
    
    assert( t.getMovie() == "The Lake House" );
    assert( t.getDay() == MovieTicket::Day::MONDAY );
    assert( t.getTime( ) ==  MovieTicket::Time::TWOPM  );
    assert( t.getKind( ) ==  MovieTicket::Kind::BOMB );
    assert( t.getType( ) ==  MovieTicket::Type::ADULT );
    assert( t.isWeekendTicket( ) == false );
    assert( t.isWeekdayTicket() == true );
    assert( t.isMatineeTicket( ) == true );
    assert( t.isEveningTicket() == false );
    assert( t.getCost() == 4.50); // testing bomb film
    
    MovieTicket b( "Jesus Christ Superstar", MovieTicket::Day::FRIDAY, MovieTicket::Time::TENPM, MovieTicket::Kind::GRANDOPENING, MovieTicket::Type::SENIOR);
    assert( b.getMovie() == "Jesus Christ Superstar");
    assert (b.getDay() == MovieTicket::Day::FRIDAY);
    assert ( b.getTime() == MovieTicket::Time::TENPM);
    assert (b.getKind() == MovieTicket::Kind::GRANDOPENING);
    assert (b.getType () == MovieTicket::Type::SENIOR);
    assert (b.isWeekendTicket() == true);
    assert (b.isEveningTicket() == true);
    assert (b.getCost() == 6.50); // testing senior pricing
    
    BoxOffice a( "1900 Pico Boulevard", "Titanic" );
    // testing out logic error
    try
    {
        MovieTicket m = a.buyTicket( "The Wizard of Oz", MovieTicket::Day::MONDAY,MovieTicket::Time::NOON, MovieTicket::Kind::REGULAR, MovieTicket::Type::ADULT );
    assert( false );  // we are expecting the buyTicket to fail....
                }
    catch( std::logic_error )
    {
        assert( true );
    }

    try
    {
    MovieTicket m = a.buyTicket( "Titanic", MovieTicket::Day::MONDAY, MovieTicket::Time::NOON, MovieTicket::Kind::REGULAR, MovieTicket::Type::ADULT );
assert( true ); // we are expecting the buyTicket to succeed....
                }
catch( std::logic_error )
                {
assert( false );
                }

    
    BoxOffice box("123 Westwood BLVD", "Hairspray");
    
    // Verify initial state
        assert(box.getAddress() == "123 Westwood BLVD");
        assert(box.whatsPlaying() == "Hairspray");
        assert(box.getWeekendTickets() == 0);
        assert(box.getWeekdayTickets() == 0);
        assert(box.getMatineeTickets() == 0);
        assert(box.getEveningTickets() == 0);
        assert(box.getRevenue() == 0.0);
    
    MovieTicket t1 = box.buyTicket("Hairspray", MovieTicket::Day::SATURDAY, MovieTicket::Time::TWOPM, MovieTicket::Kind::BLOCKBUSTER, MovieTicket::Type::ADULT);
        assert(t1.getCost() == 6.50); // Adult base 7.50 - 2.00 Matinee + 1.00 Blockbuster
        assert(box.getWeekendTickets() == 1);
        assert(box.getMatineeTickets() == 1);
        assert(box.getRevenue() == 6.50);
    
    // --- TEST 2: Weekday Evening Ticket ---
       MovieTicket t2 = box.buyTicket("Hairspray", MovieTicket::Day::TUESDAY, MovieTicket::Time::EIGHTPM, MovieTicket::Kind::REGULAR, MovieTicket::Type::SENIOR);
       assert(t2.getCost() == 4.50); // Senior base 4.50, no matinee, no kind adjustment
       assert(box.getWeekdayTickets() == 1);
       assert(box.getEveningTickets() == 1);
       assert(box.getRevenue() == 11.00); // 6.50 + 3.50
    
    // --- TEST 3: Weekend Evening GrandOpening Ticket ---
        MovieTicket t3 = box.buyTicket("Hairspray", MovieTicket::Day::SUNDAY, MovieTicket::Time::TENPM, MovieTicket::Kind::GRANDOPENING, MovieTicket::Type::CHILD);
        assert(t3.getCost() == 5.50); // Child base 3.50, +2 GrandOpening -2 Matinee skipped (evening)
        assert(box.getWeekendTickets() == 2);
        assert(box.getEveningTickets() == 2);
        assert(box.getRevenue() == 16.50); // 11.00 + 5.50
    
    // --- TEST 4: Invalid Movie Name (Exception Expected) ---
        bool exceptionThrown = false;
        try {
            MovieTicket t4 = box.buyTicket("Oppenheimer", MovieTicket::Day::FRIDAY, MovieTicket::Time::TWOPM, MovieTicket::Kind::BLOCKBUSTER, MovieTicket::Type::ADULT);
        } catch (logic_error &e) {
            exceptionThrown = true;
        }
        assert(exceptionThrown == true);

        // --- Final Assertions ---
        assert(box.getWeekendTickets() == 2);  // No ticket added on failed buyTicket
        assert(box.getWeekdayTickets() == 1);
        assert(box.getMatineeTickets() == 1);
        assert(box.getEveningTickets() == 2);
        assert(box.getRevenue() == 16.50);     // Revenue remains unchanged after exception

    
    cerr << "all tests passed!" << endl;
}
