//
// Created by a on 23/11/2025.
//
#include <iostream>
using namespace std;

class GrandFather {

};

class Parent : public GrandFather {
    private:
        string name;
        bool sex;

    public:
        void showInfo() {
            cout << "Name: " << name << endl;
        }
};

class Child1 : public Parent {
    private:
        string color;
    public:
        void showColor() {
            cout << "Color: " << color << endl;
        }
        void inputDataa() {

        }
};
class Child2 : public Parent {

};

int main() {
    Child1 child;
    child.showInfo();
}