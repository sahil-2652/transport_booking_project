#ifndef BOOKING_H
#define BOOKING_H
#include <string>
#include "seat.h"
using namespace std;

class booking {
    private:
    int id;
    string label;
    seatclass sclass;
    
    public:

    //constructor
    booking(int id , const string& label , seatclass sclass);

    //getters
    int get_id() const;
    string get_label() const;
    seatclass get_class() const;
        
};

#endif