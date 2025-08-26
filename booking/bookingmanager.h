#ifndef BOOKINGMANAGER_H
#define BOOKINGMANAGER_H
#include "passenger.h"
#include "seat.h"
#include "booking.h"
#include <vector>
#include <string>
using namespace std;

class bookingmanager {

private:
 vector <passenger> passengers;
 vector <seat> seats;
 vector <booking> bookings;

 public:
 //constructor
  bookingmanager();

  void add_passenger( const passenger& p);

  vector<booking> get_all_bookings() const;

  bool find_passenger_by_id( int id , passenger &outpassenger);

  // seat operations
  bool allocate_seat( int id, seatclass sclass , string &outseat);
  bool release_seat (const string& seatlabel);

};


#endif