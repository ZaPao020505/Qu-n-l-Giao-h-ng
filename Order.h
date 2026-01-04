#ifndef ORDER_H
#define ORDER_H
#include "Customer.h"
#include "Date.h"      
#include "Orderitem.h"     
#include <string>
#include <vector>
#include <iostream>
#include "commonStatus.h"

using namespace std;




class Order  {
private:
    string orderId;
    Date orderdate;
    Customer* customerInfo;      
    vector<Orderitem> items;
    
    Status status;
    
    double totalAmount;         
    double discount;            
    int shippingFee;            
    string cancelReason;        

public:
    // Constructor
    Order(string ID, Date d, Customer* info);

    // Tính toán
    double getSubtotal() const; 
    double getTotal() const;    
    void applyVoucher(double voucherAmount); 

    // Quản lý sản phẩm
    void addItem(const Orderitem& newItem); 
    void removeItem(string& itemName);

    // Cập nhật trạng thái
    void updateStatus(Status newStatus); 
    void cancelOrder(const string& reason);

    // Getters
    string getOrderId() const;
    double getTotalAmount() const; 
    double getDiscount() const;
    string getStatusString() const; 
    Status getStatus() const; 
    
    // Hiển thị
    void displayOrderDetails() const;

    ~Order();
};
#endif