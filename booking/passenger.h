/*no input,output inside domain class
   2.all data members are private only acessed with methods
   3.validate const. input and methods arguments
   4.no raw owning pointer */

   #ifndef PASSENGER_H
   #define PASSENGER_H

#include <string>
using namespace std;


class passenger{

private:
    int id;
    string name;
    int age;
    char gender;
    

public: 
//constructor
    passenger( int id, const string& name , int age, char gender );
    passenger();
    //getter 
    int get_id() const;
   string get_name() const;
    int get_age() const;
    char get_gender() const;
       
};

#endif