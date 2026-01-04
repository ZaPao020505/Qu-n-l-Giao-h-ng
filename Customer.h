#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
#include "Address.h"
#include <vector>
using namespace std;

class Customer {
protected:
    string CustomerId;
    string name;
    string Phonenumber;
    Address deliveryAddress; // Địa chỉ giao hàng
    vector<Address> savedAddresses; // Danh sách địa chỉ đã lưu
public:
    Customer(string id, string name, string pn, Address addr);
     // Getter methods
    string getCustomerId() const;
    string getName() const;
    string getPhoneNumber() const;
    string getEmail() const;
    Address getDeliveryAddress() const;
    // Setter methods
    void setfullInfo(const string& id,const string& n,const string& phone,const Address& addr);
    // Thêm địa chỉ mới vào danh sách
    void addAddress(const Address& addr);
    //Chọn địa chỉ giao hàng
    bool selectDeliveryAddress(int index);
    // Hiển thị thông tin khách hàng
    void displayInfo() const;
    void showallAddresses() const;
    ~Customer();

};
#endif