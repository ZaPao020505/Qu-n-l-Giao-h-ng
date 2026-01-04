#include "Orderitem.h"
#include <iostream>
Orderitem::Orderitem(string Id, string name, int q, double price)
: itemId(Id), itemName(name), quantity(q), price(price) {}
//getters
string Orderitem::getitemId() const {
    return itemId;
}
string Orderitem::getitemName() const {
    return itemName;
}
string Orderitem::getWeight() const {
    return weight;
}
int Orderitem::getQuantity() const {
    return quantity;
}
double Orderitem::getprice() const {
    return price;
}
double Orderitem::getSubtotal() const {
    return quantity * price;  // Số lượng × Đơn giá
}
// setters
void Orderitem::setQuantity(int q) {
    quantity = q;
}
void Orderitem::setPrice(double p) {
    price = p;
}
void Orderitem::displayItem() const {
    cout <<"Id san pham: " << itemId << endl;
    cout <<"Ten san pham: " << itemName << endl;
    cout << "Trong luong: " << weight << endl;
    cout <<" So luong: " << quantity << endl;
    cout <<"Gia: " << price << endl;
}
