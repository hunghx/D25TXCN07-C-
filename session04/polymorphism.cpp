//
// Created by a on 30/11/2025.
//

// Đa hình : cho phép 1 phương thức có thể triển khai theo nhiều cách khác nhau
// 2 thể hiện :
// Trường hợp 1 : Nạp chồng phương thức
// đa hình tại thời điểm biên dịch code
#include <iostream>
using namespace std;

class Calculator {
public:
    int sum(int a, int b) {
        return a + b;
    }
    double sum(double a, double b) {
        return a + b;
    }
    int sum(int a,int b, int c) {
        return a + b + c;
    }
    double sum(double a, double b, double c) {
        return a + b + c;
    }
};

// Trường hợp 2 : Ghi đè phương thức - đa hình tại thoi điểm chạy
class Animals {
    public:
        virtual void makeSound() {
            cout << "Animal !" << endl;
        }
};
class Cat : public Animals {
    public:
    void makeSound() override {
        cout << "Apple Meo Meo !!"<< endl;
    }
};
class Dog : public Animals {
    public:
    void makeSound() override {
        cout << "Go go !!"<< endl;
    }
};

int main() {
    Cat cat;
    Dog dog;

    Animals *animals;
    animals = &dog;
    animals->makeSound();

    Calculator calc;
    calc.sum(1.1,2.5, 4.5);
}