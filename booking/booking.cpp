#include"booking.h"

//constructor
booking :: booking( int id , const string& label , seatclass sclass)
    : id(id) , label(label), sclass(sclass) {}
//getters
    int booking :: get_id() const { return id;}
    string booking :: get_label() const { return label;}
    seatclass booking :: get_class() const { return sclass; }