#include "Courier.h"
#include "Delivery.h" 
#include <iostream>

using namespace std; 

// Constructor
Courier::Courier(string id, string name, string phone) {
    this->CourierId = id;   
    this->Name = name;
    this->PhoneNum = phone;
    this->CourierStatus = Status::PENDING; 
}

string Courier::getId() const {
    return this->CourierId; 
}

string Courier::getName() const {
    return this->Name;
}

string Courier::getPhoneNumber() const {
    return this->PhoneNum;
}

// Kiểm tra Shipper có rảnh không
bool Courier::isAvailable() {
    return (CourierStatus == Status::PENDING || CourierStatus == Status::COMPLETED);
}

// Nhận nhiệm vụ
void Courier::assignTask(Delivery* task) {
    if (task == nullptr) return;

    if (isAvailable()) {
        cout << "Courier [" << Name << "] da nhan van don: " 
             << task->getDeliveryId() << endl;
        
        this->CourierStatus = Status::DELIVERING; 
        task->UpdateStatus(Status::DELIVERING); 
    } else {
        cout << "Courier [" << Name << "] dang ban, khong the nhan don: " 
             << task->getDeliveryId() << endl;
    }
}

void Courier::ReportStatus() {
    displayStatus();
}

void Courier::displayStatus() const {
    cout << "===== COURIER PROFILE =====" << endl;
    cout << "ID: " << CourierId << " | Name: " << Name << endl;
    cout << "Phone: " << PhoneNum << endl;
    cout << "Trang thai: ";
    switch (CourierStatus) {
        case Status::PENDING:    cout << "PENDING (San sang)"; break;
        case Status::PREPARING:  cout << "PREPARING (Dang chuan bi)"; break;
        case Status::DELIVERING: cout << "DELIVERING (Dang giao hang)"; break;
        case Status::COMPLETED:  cout << "COMPLETED (Da hoan thanh)"; break;
        case Status::CANCELLED:  cout << "CANCELLED (Da huy)"; break;
        default:                 cout << "Unknown";
    }
    cout << endl;
}

void Courier::getLocation() {
    cout << "Vi tri hien tai: Quan 1, TP.HCM" << endl;
}