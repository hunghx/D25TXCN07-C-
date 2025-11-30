//
// Created by a on 30/11/2025.
//
#include <iostream>
using namespace std;

// TÍnh trừu tượng

// Phương thuc ảo :
class Animals {
    public:
    virtual void makeSound(); // phương thức ảo
};
// 2 cách thể hiện tính trừu tượng
// Dùng class + virtual method

// Dùng class thông thường


// Ví dụ

class Student {
    protected:
        int id;
        string name;
        bool sex;
        string phone;
    public:
        Student(int id, string name, bool sex, string phone): id(id),name(name), sex(sex), phone(phone) {};
        virtual void showInfo() = 0;
        virtual void diemDanh() = 0;
        virtual void printPointTable() = 0;
};
class SubStudent: public Student {
    public:
    // SubStudent() {
    //
    // };
    SubStudent(int id, string name, string phone, bool sex): Student(id,name,sex,phone) {} ;
    void showInfo() override {
        cout << "SubStudent ID: " << id << endl;
    };
    void diemDanh() override {

    };
    void printPointTable() override {

    };
};

int main() {
    SubStudent stu(1,"Nguyen Van A", "089324785", true);
    stu.showInfo();
}