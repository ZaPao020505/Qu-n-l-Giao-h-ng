#include "Customer.h"
#include <iostream>
using namespace std;
Customer::Customer(string id, string name, string pn, Address addr)
: CustomerId(id), name(name), Phonenumber(pn), deliveryAddress(addr) {
savedAddresses.push_back(addr);
}
//-----------GETTERS------------
string Customer::getCustomerId() const {
    return CustomerId;
}
string Customer::getName() const {
    return name;
}

string Customer::getPhoneNumber() const {
    return Phonenumber;
}

Address Customer::getDeliveryAddress() const {
    return deliveryAddress;
}
//----------SETTERS-------------
void Customer::setfullInfo(const string& id,const string& n,const string& phone,const Address& addr){
    CustomerId = id;
    name = n;
    Phonenumber = phone;
    deliveryAddress = addr;
}
void Customer::addAddress(const Address& addr){
    savedAddresses.push_back(addr);
}
// Chọn địa chỉ giao hàng từ danh sách đã lưu
bool Customer::selectDeliveryAddress(int index) {
    if (index >= 0 && index < (int)savedAddresses.size()) {
        deliveryAddress = savedAddresses[index];
        return true;
    }
    return false;
}
void Customer::showallAddresses() const {
    cout << "Danh sach dia chi cua khach hang " << name << ":" << endl;
    for (int i = 0; i < savedAddresses.size(); i++) {
        cout << "  [" << i + 1 << "] ";
        savedAddresses[i].displayAddress();
    }
}
void Customer::displayInfo() const {
    cout << "\n===== THONG TIN KHACH HANG =====" << endl;
    cout << "Ma KH: " << CustomerId << endl;
    cout << "Ten: " << name << endl;
    cout << "SDT: " << Phonenumber << endl;
    cout << "Dia chi giao hang: " << deliveryAddress.getFullAddress() << endl;
    cout << "================================\n" << endl;
}
Customer::~Customer() {}

    
