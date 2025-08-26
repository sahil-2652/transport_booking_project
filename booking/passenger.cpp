#include"passenger.h"
//#include<iostream>
using namespace std;
passenger :: passenger()
    :id(0), name(""),age(0),gender(' '){}

passenger :: passenger (int id, const string& name , int age, char gender){
    this-> id = id;
    this-> age = age;
    this-> name =  name;
    this-> gender = gender;
}

string passenger :: get_name() const { return name;}
int passenger :: get_id() const {return id;}
int passenger :: get_age() const { return age;}
char passenger :: get_gender() const{ return gender;}
