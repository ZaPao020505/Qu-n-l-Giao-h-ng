#ifndef CASH_H
#define CASH_H
#include "PaymentMethod.h"
#include <string>
using namespace std;
class Cash: public PaymentMethod {
private:
    string cashierName;
public:
    Cash(string name, string id, string m);
    void processPayment(double amount) override;
    void Updatestatus(PaymentStatus newstatus) override;
    string getcashiername() const;
    ~Cash();
};
#endif