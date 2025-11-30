//
// Created by a on 30/11/2025.
//
#include <iostream>
using namespace std;
class Employee {
    private:
        string maNV;
        string name;
    public:
    Employee(string id, string name): name(name), maNV(id){} ;
    virtual int calSalary() {
        cout<<"calSalary"<<endl;
    }
};

class Manager : public Employee {
    private:
        int bonus;
    public:
    Manager(string id, string name, int bonus): Employee(id, name), bonus(bonus){} ;
    int calSalary() override {
        return 20000000 + bonus;
    }
};

class Engineer : public Employee {
    private:
       int phuCap;
    public:
    Engineer(string id, string name, int phuCap): Employee(id, name), phuCap(phuCap){} ;
    int calSalary() override {
        return 15000000 + phuCap;
    }
};

class Intern: public Employee {
    private:
        int hour;
    public:
    Intern(string id, string name, int hour):Employee(id, name), hour(hour){} ;
    int calSalary() override {
        return hour * 50000;
    }
};


int main() {
    Manager man("NV001","Hoang Quoc Dat", 10000000);
    Engineer en("NV002", "Hoang Duc Nam", 5000000);
    Intern intern("NV003", "Pham Thi Linh", 20);

    cout << "Luong cua quan li : "<<man.calSalary()<<endl;
    cout << "Luong cua ky su : "<<en.calSalary()<<endl;
    cout << "Luong cua TTS : "<<intern.calSalary()<<endl;

}