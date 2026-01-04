#include "DigitalWallet.h"
#include "PaymentMethod.h"
#include <iostream>
#include <string>
using namespace std;
DigitalWallet::DigitalWallet(string name,double b,string acc, string id, string m)
: PaymentMethod(id,m), walletname(name), balance(b), account(acc) {
this->Updatestatus(PaymentStatus::PENDING);
    cout << "[System] Khoi tao vi " << walletname << endl;
}
string DigitalWallet::getwalletname() const {
    return walletname;
}
double DigitalWallet::getbalance() const {
    return balance;
}
string DigitalWallet::getaccount() const {
    return account;
}
void DigitalWallet::processPayment(double amount) {
    if (amount > 0) {
        cout << "[Wallet] Xac nhan tru " << amount << " VND tu tai khoan " << account << endl;
        this->Updatestatus(PaymentStatus::SUCCESS);
    } else {
        cout << "[Error] So tien thanh toan khong hop le!" << endl;
        this->Updatestatus(PaymentStatus::FAILED);
    }
}
void DigitalWallet::Updatestatus(PaymentStatus newstatus) {
    PaymentMethod::Updatestatus(newstatus);
    if (newstatus == PaymentStatus::SUCCESS) {
        cout << "[Notification] Vi " << walletname << " gui thong bao: Giao dich thanh cong!" << endl;
    } else if (newstatus == PaymentStatus::FAILED) {
        cout << "[Notification] Canh bao: Giao dich qua vi " << walletname << " bi tu choi." << endl;
    }
}
DigitalWallet::~DigitalWallet() {}