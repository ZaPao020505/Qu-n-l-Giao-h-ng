#ifndef LOCATION_H
#define LOCATION_H

#include <string>
#include <iostream>
#include "Address.h" 

class Location {
private:
    std::string District;   // Khu vực (Quận/Huyện) quản lý giao hàng 
    Address* OrderAddress;  // Con trỏ tới đối tượng Address cụ thể 

public:
    // Constructor
    Location(std::string district, Address* addr);

    // Destructor
    virtual ~Location();

    // Getter cho tên Quận/Khu vực
    std::string getDistrictName() const;

    // Lấy chuỗi địa chỉ đầy đủ từ đối tượng Address
    std::string getAddressName() const; // 

    // Hiển thị thông tin Location (Khu vực + Địa chỉ chi tiết)
    virtual void display() const; // 
};

#endif