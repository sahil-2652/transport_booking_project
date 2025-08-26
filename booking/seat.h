#ifndef SEAT_H
#define SEAT_H
#include <string>
using namespace std;
enum class seatclass{Economy , Premium};

class seat{

 private:
    string label;
    seatclass sclass;
    bool occupied;

public:
//constructor
    seat(const string& label , seatclass sclass);
//getters
    string get_label() const;
    seatclass get_class() const;
    bool is_occupied() const;

// behaviours
    bool occupy(); //to mark seat occupied
    bool release(); // to free the seat
};

#endif

