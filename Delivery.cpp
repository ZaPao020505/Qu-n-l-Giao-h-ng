#include "Delivery.h"
#include "Courier.h" 
#include "Order.h"   
#include <iostream>

using namespace std;

// Constructor
Delivery::Delivery(string id, Order* order, Date schedule) 
    : DeliveryId(id), orderInfo(order), ScheduleTime(schedule) {
    
    this->currentStatus = Status::PENDING; 
}

void Delivery::UpdateStatus(Status newStatus) {
    this->currentStatus = newStatus;
    
    cout << "Delivery [" << DeliveryId << "] cap nhat trang thai: ";
    switch (newStatus) {
        case Status::PENDING:    cout << "PENDING (Dang cho)"; break;
        case Status::PREPARING:  cout << "PREPARING (Dang chuan bi)"; break;
        case Status::DELIVERING: cout << "DELIVERING (Dang giao)"; break;
        case Status::COMPLETED:  cout << "COMPLETED (Da hoan thanh)"; break;
        case Status::CANCELLED:  cout << "CANCELLED (Da huy)"; break;
        default:                 cout << "UNKNOWN (Khong xac dinh)"; break;
    }
    cout << endl;
}

// Cập nhật thời gian thực tế
void Delivery::setActualTime(Date time) {
    this->ActualTime = time;
}

// Hiển thị thông tin
void Delivery::DisplayDeliveryInfo() const {
    cout << "===== THONG TIN VAN DON =====" << endl;
    cout << "Ma Van Don: " << DeliveryId << endl;
    
    if (orderInfo != nullptr) {
        cout << "Ma Don Hang: " << orderInfo->getOrderId() << endl;
    }
    
    cout << "Du Kien Giao: "; 
    ScheduleTime.displayTime(); 
    cout << endl;
    
    // Chỉ hiện thời gian thực tế nếu đã hoàn thành
    if (this->currentStatus == Status::COMPLETED) {
        cout << "Thoi Gian Thuc Te: "; 
        ActualTime.displayTime(); 
        cout << endl;
    }
    
    cout << "Trang Thai: ";
    switch (currentStatus) {
        case Status::PENDING:    cout << "PENDING"; break;
        case Status::PREPARING:  cout << "PREPARING"; break;
        case Status::DELIVERING: cout << "DELIVERING"; break;
        case Status::COMPLETED:  cout << "COMPLETED"; break;
        case Status::CANCELLED:  cout << "CANCELLED"; break;
        default:                 cout << "UNKNOWN"; 
    }
    cout << endl;
    cout << "=============================" << endl;
}

// --- Getters ---
string Delivery::getDeliveryId() const {
    return DeliveryId;
}

Status Delivery::getStatus() const {
    return currentStatus;
}

Order* Delivery::getOrder() const {
    return orderInfo;
}