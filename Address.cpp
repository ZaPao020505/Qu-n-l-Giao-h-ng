#include "Address.h"
#include <iostream>
#include <string>
using namespace std;
Address::Address(string st,string w, string dis, string city)
: street(st), ward(w), district(dis), city(city) {}
//---------GETTERS-----------
string Address::getStreet() const {
    return street;
}

string Address::getWard() const {
    return ward;
}

string Address::getDistrict() const {
    return district;
}

string Address::getCity() const {
    return city;
}

//----------SETTERS-----------
void Address::setfullAddress(const string& st, const string& w, const string& d, const string& c) {
    street = st;
    ward = w;
    district = d;
    city = c;
}

// Hiển thị địa chỉ đầy đủ
string Address::getFullAddress() const {
    return street + ", " + ward + ", " + district + ", " + city;
}
void Address::displayAddress() const {
    cout << "Dia chi: " << getFullAddress() << endl;
}
