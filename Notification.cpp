#include "Notification.h"

Notification::Notification(std::string custId, std::string msg) 
    : CustomerId(custId), Message(msg) {}

void Notification::Send() {
    std::cout << ">>> THONG BAO TOI KHACH HANG " << CustomerId << ": " << Message << std::endl;
}