#include <iostream>
using namespace std;
/* POP : Lập trình hướng thủ tục
 * OOP : Lập trình hướng đối tượng
 * Lớp - Class : khuôn định nghĩa các thành phần của các đối tượng có chung đặc điểm, hành vi
 * Đối tượng - Object : khái niệm thực thể được tạo ra từ các Lớp
 * Trường hợp/ Thể hiện - Instance : chỉ 1 đối tượng thuộc về 1 class cụ thể
 * 4 Đặc điểm của OOP
 * + TÍnh đóng gói : che dấu các thông tin của đối tượng và chỉ cho phép truy cập thông qua các phương thức public (public api)
 * + Tính kế thừa : Cho phép 1 lớp Con kế thừa toàn bộ các đặc điểm và hành vi của 1 lớp Cha mà không cần khai báo lại
 * + Tính đa hình : Cho phép 1 phương thức có thể triển khai theo nhiều cách khác nhau
 * + TÍnh trừu tượng : Ẩn đi chi tiết của các đối tượng mà chỉ tập trung vào cái khái quát
 */
class Customer {
    public:
        int maKH;
        string name;

        void buy();
        void sell();
        void display();
};

#include <string>

class Student {
    private:
    string name;
    int age;
    public:
    void getInfo() {
        // if (has ROLE ADMIN) {
            cout << "Name: "<<name<<endl;
            cout << "Age: "<<age<<endl;
        // }
    }
};
class Subject {
    private:
    string name;
    public:
    void getInfo() {}
};

int main() {
    // Tạo đối tượng từ lớp Student
    Student s1; // s là 1 instance của class Student

    // Tạo đối tượng từ lớp Subject
    Subject s2; // s2 là 1 instance của lớp Subject
}

// Lớp Người dùng : username, pass, fullName, dob, sex
// Lớp khách hàng kế thừa lớp Người dùng : Loại khách hàng, level, thu nhập, địa chỉ,...
// Lớp Nhân viên kế thừa Lớp Người dùng : mã nhân viên, lơng cơ bản, ngày công,...