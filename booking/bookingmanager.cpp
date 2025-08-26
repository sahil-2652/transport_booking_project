#include"bookingmanager.h"
#include "booking.h"
#include <string>
#include <vector>

//constructor to automatically add seats
bookingmanager :: bookingmanager(){
    for(int i = 1; i <= 10; i++){
        seats.push_back( seat( "A" + to_string(i), seatclass :: Premium));
    }
    for( int i = 1 ; i<= 30 ;i++){

        seats.push_back(seat("E" + to_string (i), seatclass::Economy));
    }

}

//add passanger to system
void bookingmanager :: add_passenger( const passenger& p)
{
     passengers.push_back(p);
}
bool bookingmanager :: find_passenger_by_id(int id ,passenger &outpassenger){
        //we will later use binary search for optimization
        for( size_t i =0; i < passengers.size(); i++){
            if(passengers[i].get_id() == id){
                outpassenger = passengers[i];
                return true;
            }
        }
        return false;
}
//allocate seat
bool bookingmanager :: allocate_seat( int id,seatclass sclass ,string &outseat){
    // create a temp passenger
    passenger temppassenger;
    //check if passenger exist.
    if(!find_passenger_by_id(id , temppassenger)){
        return false;
    }
    //find seat with matched request
    for ( size_t i=0; i <seats.size();i++){
        if( seats[i].get_class() == sclass && !seats[i].is_occupied()){
            seats[i].occupy();
            outseat = seats[i].get_label();

            bookings.push_back(booking( id , outseat , sclass));

            return true; //allocated
        }

    }
    return false; //it means seat not available

}
//realease seat
bool bookingmanager :: release_seat(const string& seatlabel){

    for(size_t i =0; i< seats.size();i++){
         if( seats[i].get_label() == seatlabel){

            if( seats[i].release())//true when seat is released
            {
                for ( vector <booking> :: iterator it = bookings.begin(); it<bookings.end(); it++){
                    if( it-> get_label() == seatlabel){
                        bookings.erase(it);
                        break;
                    }
                }
                return true;
            }
         }
    }
    return false; // no seat found
}

vector<booking> bookingmanager :: get_all_bookings() const {
     return bookings;

}