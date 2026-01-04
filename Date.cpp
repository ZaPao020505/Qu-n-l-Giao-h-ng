#include "Date.h"
#include <iostream>
Date::Date() : orderdate("") {}
Date::Date(string date)
: orderdate(date) {}
string Date::getorderdate() const {
    return orderdate;
}

string Date::getfulltime()  {
    
    return orderdate;
}
void Date::displayTime() const {
    cout << orderdate;
}
Date::~Date() {}