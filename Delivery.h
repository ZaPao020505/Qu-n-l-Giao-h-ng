#ifndef DELIVERY_H
#define DELIVERY_H

#include <string>
#include <iostream>
#include "Order.h"
#include "Date.h" 
#include "commonStatus.h"


using namespace std;


class Delivery {
private:
    string DeliveryId;
    Order* orderInfo;
    Date ScheduleTime;
    Date ActualTime;
    Status currentStatus; // Biến lưu trạng thái

public:
    // Constructor
    Delivery(string id, Order* order, Date schedule);

    // Các hàm xử lý
    void UpdateStatus(Status newStatus);
    void setActualTime(Date time);
    void DisplayDeliveryInfo() const;

    // Getters 
    string getDeliveryId() const;
    Status getStatus() const;
    Order* getOrder() const;
};

#endif