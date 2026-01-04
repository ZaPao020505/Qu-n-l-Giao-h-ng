#include "Cash.h"
#include "PaymentMethod.h"
#include <iostream>
using namespace std;
Cash::Cash(string name, string id, string m ) : PaymentMethod(id,m), cashierName(name) {
    this->Updatestatus(PaymentStatus::PENDING);
    cout << "Khoi tao thanh toan tien mat. Shipper: " << cashierName << endl;
}

void Cash::processPayment(double amount) {
    cout <<"Thu: " << amount << endl;
}
void Cash::Updatestatus(PaymentStatus newstatus) {
    PaymentMethod::Updatestatus(newstatus);
    if (newstatus == PaymentStatus::SUCCESS) {
        cout << "Da thanh toan thanh cong" << endl;
    }
}
Cash::~Cash() {}
