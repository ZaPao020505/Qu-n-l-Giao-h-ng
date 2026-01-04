#ifndef PAYMENTMETHOD_H
#define PAYMENTMETHOD_H

#include <string>
#include <iostream> 
#include "commonStatus.h"

using namespace std;



class PaymentMethod {
protected:
    string PaymentId;
    string method;
    double amount;
    PaymentStatus status;

public:
    // CONSTRUCTOR
    PaymentMethod(string id, string m);

    // Hàm thuần ảo (Pure Virtual Function)
    virtual void processPayment(double amount) = 0;

    // Hàm cập nhật trạng thái
    virtual void Updatestatus(PaymentStatus newstatus);
    string getStatusString() const;

    string getPaymentId() const;
    string getMethod() const;
    double getAmount() const;
    virtual void displayInfo() const; // Nên để virtual để lớp con có thể ghi đè nếu cần

    // DESTRUCTOR
    virtual ~PaymentMethod();
};

#endif