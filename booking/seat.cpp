#include"seat.h"
#include <string>
using namespace std;
//constructor
seat :: seat( const string& label , seatclass sclass)
    :label(label) , sclass(sclass),occupied(false)
{}
    /*this-> lable = lable;
    this-> sclass = sclass;
    this->occupied = false;*/

//getter
string seat :: get_label()const { return label; }
seatclass seat :: get_class()const {return sclass;}
bool seat :: is_occupied() const { return occupied;}

//setter
bool seat :: occupy(){
    if (occupied) return false;
    
    occupied = true;
    return true;
}
bool seat :: release(){
    if(!occupied) return false;

    occupied = false;
    return true;
}
