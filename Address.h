#ifndef ADDRESS_H
#define ADDRESS_H
#include <string>
using namespace std;

// Class Address - Lưu thông tin địa chỉ giao hàng
class Address {
private:
    string street;      // Số nhà, tên đường
    string ward;        // Phường/Xã
    string district;    // Quận/Huyện
    string city;        // Thành phố/Tỉnh
    
public:
    Address(string st,string w, string dis, string city); //constructor
    // Các hàm Getter
    string getStreet() const;
    string getWard() const;
    string getDistrict() const;
    string getCity() const;
    string getCountry() const;
    // Các hàm setter
    void setfullAddress(const string& st, const string& w, const string& d, const string& c);
    // In địa chỉ đầy đủ
    string getFullAddress() const;
    void displayAddress() const;
};

#endif 

