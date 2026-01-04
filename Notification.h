#ifndef NOTIFICATION_H
#define NOTIFICATION_H

#include <string>
#include <iostream>

class Notification {
private:
    std::string CustomerId;
    std::string Message;

public:

    Notification(std::string custId, std::string msg);

   
    void Send();
};

#endif