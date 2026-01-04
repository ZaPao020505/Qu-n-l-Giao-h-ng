#include "Order.h"
#include "Customer.h" 
#include <iomanip>    
#include <iostream>
#include <algorithm>

using namespace std;

Order::Order(string ID, Date d, Customer* info) 
    : orderId(ID), orderdate(d), customerInfo(info) {
    
    
    this->status = Status::PENDING; 
    
    this->discount = 0.0;
    this->shippingFee = 15000; 
    this->totalAmount = 0.0;
}

// Tính Tổng subtotal của các item (không tính phí ship và giảm giá)
double Order::getSubtotal() const {
    double subtotal = 0; // Khởi tạo biến tạm subtotal = 0
    for (const auto& item : items) { // vòng lặp range_based quét từng mặt hàng trong list items
        subtotal += item.getSubtotal(); // cộng dồn tiền của từng mặt hàng
    }
    return subtotal;
}

// Tính tổng thanh toán cuối cùng
double Order::getTotal() const {
    double finalTotal = getSubtotal() + shippingFee - discount;
    if (finalTotal <0) {
        return 0;
    } 
    else return finalTotal; 
}

// Áp dụng voucher
void Order::applyVoucher(double voucherAmount) {
    double currentSubtotal = getSubtotal();
    double maxDiscount = currentSubtotal * 0.5; // Giới hạn giảm tối đa 50%
    
    if (status == Status::PENDING || status == Status::PREPARING) {
        this->discount = voucherAmount; // gán vouchẻAmount vào discount, this-> là cập nhật biến thành viên cho Order
  
        cout << "Da ap dung ma giam gia: " << (size_t)voucherAmount << " VND" << endl; // size_t ép kiểu double sang int
    } else {
        cout << "Khong the ap dung voucher cho don hang dang giao hoac da huy." << endl;
    }
    if (voucherAmount > maxDiscount) {
            this->discount = maxDiscount;
            cout << "Voucher vuot qua 50%. Da ap dung muc giam toi da: " << (size_t)maxDiscount << " VND" << endl;
    }
}
// Thêm sản phẩm vào đơn hàng
void Order::addItem(const Orderitem& newItem) {
    items.push_back(newItem); // đẩy newItem xuống cuối danh sách
    totalAmount = getTotal(); // cập nhật lại tổng tiền
}
// Hủy sản phẩm trong đơn hàng
void Order::removeItem(string& itemName) {
    for(int i=0;i<items.size();i++) {
        if (items[i].getitemName() == itemName) {
            items.erase(items.begin() + i); // Xóa món hàng tại vị trí i
            break; // Dừng lại sau khi xóa xong món đầu tiên tìm thấy
    }
    totalAmount = getTotal();
}
}

// Cập nhật trạng thái đơn hàng
void Order::updateStatus(Status newStatus) {
    
    if (this->status == Status::CANCELLED) {
        cout << "Don hang da bi huy truoc do, khong the cap nhat trang thai." << endl;
        return;
    }
    this->status = newStatus;
}

// Hủy đơn hàng
void Order::cancelOrder(const string& reason) {
   
    if (this->status == Status::DELIVERING || this->status == Status::COMPLETED) {
        cout << "Khong the huy don hang khi dang giao hoac da hoan thanh." << endl;
    } else {
        
        this->status = Status::CANCELLED;
        this->cancelReason = reason;
        cout << "Don hang da huy. Ly do: " << reason << endl;
    }
}

// --- Getters ---
string Order::getOrderId() const { return orderId; }
double Order::getTotalAmount() const { return getTotal(); } 
double Order::getDiscount() const { return discount; }
Status Order::getStatus() const { return status; } 

string Order::getStatusString() const {
    
    switch (status) {
        case Status::PENDING:    return "Dang cho xu ly";
        case Status::PREPARING:  return "Dang chuan bi hang";
        case Status::DELIVERING: return "Dang giao hang";
        case Status::COMPLETED:  return "Da hoan thanh";
        case Status::CANCELLED:  return "Da huy";
        default:                 return "Khong xac dinh";
    }
}

// Hiển thị chi tiết đơn hàng
void Order::displayOrderDetails() const {
    cout << "========================================" << endl;
    cout << "           CHI TIET DON HANG            " << endl;
    cout << "========================================" << endl;
    cout << "Ma Don Hang: " << orderId << endl;
    cout << "Ngay Dat: "; orderdate.displayTime(); cout << endl; 
    cout << "Trang Thai: " << getStatusString() << endl;

    if (status == Status::CANCELLED) {
        cout << "Ly do huy: " << cancelReason << endl;
    }
    
    cout << "--- Thong Tin Khach Hang ---" << endl;

    if (customerInfo != nullptr) {
         cout << "Khach hang: " << customerInfo->getName() << endl;
         cout << "SDT: " << customerInfo->getPhoneNumber() << endl; 
    } else {
         cout << "Khach hang: (Khong xac dinh)" << endl;
    }

    cout << "--- Danh Sach San Pham ---" << endl;
    cout << left << setw(30) << "Ten SP" << setw(10) << "SL" << setw(15) << "Thanh Tien" << endl;
    for (const auto& item : items) {
        
        cout << left << setw(30) << item.getitemName() 
             << setw(10) << item.getQuantity() 
             << setw(15) << (size_t)item.getSubtotal() << endl;
    }
    
    cout << "----------------------------------------" << endl;
    cout << "Tam tinh:      " << (size_t)getSubtotal() << " VND" << endl;
    cout << "Phi ship:      " << shippingFee << " VND" << endl;
    cout << "Giam gia:     -" << (size_t)discount << " VND" << endl;
    cout << "TONG CONG:     " << (size_t)getTotal() << " VND" << endl;
    cout << "========================================" << endl;
}


Order::~Order() {
    items.clear();
}