#include "Location.h"

// Constructor
Location::Location(std::string district, Address* addr) {
    this->District = district;
    this->OrderAddress = addr;
}

// Destructor
Location::~Location() {
}

// Lấy tên khu vực (Quận)
std::string Location::getDistrictName() const {
    return District;
}


std::string Location::getAddressName() const {
    if (OrderAddress != nullptr) {
        return OrderAddress->getFullAddress();
    }
    return "Chua xac dinh dia chi";
}

// Hiển thị thông tin
void Location::display() const {
    std::cout << "--- Thong tin Location ---" << std::endl;
    std::cout << "Khu vuc phu trach: " << District << std::endl; // 
    std::cout << "Dia chi chi tiet: ";
    if (OrderAddress != nullptr) {
        OrderAddress->displayAddress();
    } else {
        std::cout << "Khong co thong tin." << std::endl;
    }
}