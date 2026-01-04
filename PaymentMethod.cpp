// PaymentMethod.cpp
#include "PaymentMethod.h"
#include <iostream>
#include <string>
#include <iomanip> 

using namespace std;

// Constructor
PaymentMethod::PaymentMethod(string id, string m)
: PaymentId(id), method(m) {}

void PaymentMethod::Updatestatus(PaymentStatus newstatus) {
    this->status = newstatus;
}

string PaymentMethod::getStatusString() const {
    switch (status) {
        case PaymentStatus::PENDING: return "Pending (Cho thanh toan)";
        case PaymentStatus::SUCCESS: return "Success (Thanh cong)";
        case PaymentStatus::FAILED:  return "Failed (That bai)";
        default: return "Unknown";
    }
}

PaymentMethod::~PaymentMethod() {}

// --- PHẦN CODE THÊM MỚI ---

string PaymentMethod::getPaymentId() const {
    return PaymentId;
}

string PaymentMethod::getMethod() const {
    return method;
}

double PaymentMethod::getAmount() const {
    return amount;
}

void PaymentMethod::displayInfo() const {
    cout << "---------------------------------" << endl;
    cout << "THONG TIN THANH TOAN (PAYMENT INFO)" << endl;
    cout << "ID Giao dich: " << PaymentId << endl;
    cout << "Phuong thuc : " << method << endl;
    cout << "So tien     : " << fixed << setprecision(0) << amount << " VND" << endl;
    cout << "Trang thai  : " << getStatusString() << endl;
    cout << "---------------------------------" << endl;
}