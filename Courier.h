#ifndef COURIER_H
#define COURIER_H

#include <string>
#include <vector>
#include <iostream>
#include "commonStatus.h"
#include "Orderitem.h" 
#include "Delivery.h"
 



class Courier {
private:
    std::string CourierId;      // Biến Private
    std::string Name;         
    std::string PhoneNum;       
    Status CourierStatus;       

    // Danh sách đơn hàng đang giữ
    std::vector<Orderitem> CurrentOrders;

public:
    // Constructor
    Courier(std::string id, std::string name, std::string phone); 

    // Các phương thức nghiệp vụ
    void ReportStatus();            
    bool isAvailable();             
    void displayStatus() const;    
    void assignTask(Delivery* task); 
    void getLocation();             
    
    // --- KHAI BÁO CÁC HÀM LẤY DỮ LIỆU (GETTERS) ---
    // Phải có dòng này thì main.cpp mới chạy được
    std::string getId() const;          
    std::string getName() const; 
    std::string getPhoneNumber() const;
}; 

#endif