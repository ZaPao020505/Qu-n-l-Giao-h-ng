#ifndef COMMON_TYPES_H
#define COMMON_TYPES_H

// Thống nhất trạng thái cho cả Order và Delivery
enum class Status {
    PENDING,    // Đang chờ
    PREPARING,  // Đang chuẩn bị
    DELIVERING, // Đang giao
    COMPLETED,  // Hoàn thành
    CANCELLED   // Đã hủy
};

// Enum cho Phương thức thanh toán
enum class PaymentStatus {
    PENDING,    // Đang chờ
    SUCCESS,    // Thành công
    FAILED,     // Thất bại
    REFUNDED    // Đã hoàn tiền
};

#endif