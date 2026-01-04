#ifndef DATE_H
#define DATE_H
#include <string>
using namespace std;
class Date {
private:
   string orderdate;
   
public:
    Date();
    Date(string date);
    //getters:
    string getorderdate() const;
    //Hiển thị thời gian order
    string getfulltime();

    void displayTime() const ;
    ~Date();
    // Không cần làm gì đặc biệt vì chỉ có string

};
#endif