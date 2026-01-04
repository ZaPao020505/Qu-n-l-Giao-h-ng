#include "Customer.h"
#include "Address.h"
#include "Orderitem.h" 
#include "Date.h"
#include "Order.h"
#include "PaymentMethod.h"
#include "DigitalWallet.h" 
#include "Location.h"      
#include "Delivery.h"
#include "Courier.h"
#include "Notification.h"  
#include "commonStatus.h"


#include <iostream>
#include <string>
#include <vector>
#include <iomanip> 

using namespace std;

int main() {
    // --- PHẦN 1: QUẢN LÝ KHÁCH HÀNG & ĐỊA CHỈ ---
    
    cout << "========== CHUONG TRINH QUAN LY KHACH HANG ==========" << endl;
    cout << "\n--- Test 1: Tao dia chi ---" << endl;
    Address addr1("135 Tran Hung Dao", "Quan 1", "", "TP HCM");
    Address addr2("456 Le Loi", "Phuong Ben Thanh", "Quan 1", "TP.HCM");
    
    cout << "Dia chi 1: " << addr1.getFullAddress() << endl;
    
    // Test 2: Tạo khách hàng
    cout << "\n--- Test 2: Tao khach hang ---" << endl;
    Customer customer1("24207101", "Ho Si Phu", "0975067075", addr1);
    customer1.displayInfo();

    // Test 3: Thêm địa chỉ
    cout << "\n--- Test 3: Them dia chi ---" << endl;
    customer1.addAddress(addr1);
    
    // --- PHẦN 2:  ĐƠN HÀNG (ORDER PROCESS) ---
    cout << "\n========== XU LY DON HANG ==========" << endl;

    // 1. Khởi tạo ngày đặt và đơn hàng
    Date ngayDat("1/1/2026"); 
    Order myOrder("KH133", ngayDat, &customer1);

    // 2. Thêm sản phẩm 
    Orderitem mon1("149205", "Bun dau mam tom", 1, 30000);
    Orderitem mon2("311205", "pizza hai san", 1, 40000);
    
    myOrder.addItem(mon1);
    myOrder.addItem(mon2);

    // 3. Áp dụng Voucher
    myOrder.applyVoucher(20000);

    // 4. Thanh toán (Payment)
    cout << "\n[System] Khoi tao vi " << endl;

    PaymentMethod* payment1 = new DigitalWallet("Techcombank", 2000000.0, "Ho Si Phu", "PM001", "Digital Wallet");
    cout << "--- XU LY THANH TOAN ---" << endl;
    
    // Xử lý trừ tiền 
    // Giả sử hàm processPayment trả về bool (true/false)
    payment1->processPayment(myOrder.getTotalAmount());
    
    myOrder.updateStatus(Status::PREPARING); 
    cout << "[Notification] Don hang da chuyen sang trang thai: Dang chuan bi" << endl;

    // Hiển thị chi tiết đơn hàng
    myOrder.displayOrderDetails(); 

    // --- PHẦN 3: VẬN CHUYỂN (DELIVERY PROCESS) ---
    cout << "\n========== VAN CHUYEN ==========" << endl;

    // 1. Tạo phiếu giao hàng (Delivery)
    Delivery myDelivery("DEL-001", &myOrder, ngayDat);
    
    // 2. Tìm và gán Shipper
    cout << "\n[System] Dang gan don hang cho shipper..." << endl;
    Courier shipper("SHIP-99", "Tran Van Ship", "0909123456");
    
    // Giả sử Courier có hàm assignTask
    // shipper.assignTask(&myDelivery); 
    cout << "Courier [" << shipper.getName() << "] da nhan van don: " 
         << myDelivery.getDeliveryId() << endl; 

    // 3. Shipper bắt đầu đi giao
    // SỬA LỖI 3: Dùng Status::DELIVERING
    myDelivery.UpdateStatus(Status::DELIVERING); 
    
    // Gửi thông báo
    Notification notif("24207101", "Tai xe Tran Van Ship dang giao don hang cua ban!");
    cout << ">> "; 
    notif.Send();

    // 4. Hoàn thành
    cout << "\n Don hang da giao thanh cong." << endl;
    
    // Thiết lập thời gian thực tế hoàn thành
  // Thêm dấu ngoặc kép "" để biến thành chuỗi
   Date timeThucTe("1/1/2026,14:30"); 
    myDelivery.setActualTime(timeThucTe);
    
    myDelivery.UpdateStatus(Status::COMPLETED);
    
    // Hiển thị thông tin vận đơn cuối cùng
    myDelivery.DisplayDeliveryInfo(); 

    // Dọn dẹp bộ nhớ
    delete payment1;

    cout << "\nNhan Enter de thoat...";
    cin.get(); 
    return 0;
}