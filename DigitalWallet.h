#ifndef DIGITALWALLET_H
#define DIGITALWALLET_H
#include "PaymentMethod.h"
#include <string>
using namespace std;
class DigitalWallet: public PaymentMethod {
private:
    string walletname;
    double balance;
    string account;
public:
    DigitalWallet(string name,double b,string acc, string id, string m);
    string getwalletname() const;
    double getbalance() const;
    string getaccount() const;
    void processPayment(double amount) override;
    void Updatestatus(PaymentStatus newstatus) override;
    ~DigitalWallet();

};
#endif
