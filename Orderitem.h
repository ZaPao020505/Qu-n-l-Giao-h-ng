#ifndef ORDERITEM_H
#define ORDERITEM_H
#include <string>
#include <vector>
using namespace std;
class Orderitem {
private:
    string itemId;
    string itemName;
    string weight;
    int quantity;
    double price;
public:
    Orderitem(string Id, string name, int q, double price);
    // các getters
    string getitemId() const;
    int getQuantity() const;
    string getWeight() const;
    string getitemName() const;
    double getprice() const;
    double getSubtotal() const ;
     // Setters

    void setQuantity(int q);
    void setPrice(double price);
    // Hiển thị thông tin sản phẩm
    void displayItem() const;


};
#endif