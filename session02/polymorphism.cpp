//
// Created by a on 23/11/2025.
//
#include <iostream>
using namespace std;


class Calculator {
    public:
        int sum(int a, int b) {
            return a + b;
        }
        int sum(int a,int b, int c) {
            return a + b + c;
        }
        int sum(int a,int b, int c, int d) {
            return a + b + c + d;
        }
        double sum(float a, float b) {
            return a + b;
        }
};

class Animal {
    public:
        virtual void makeSound() {
            // tiếng kêu cua động vật
        }
};
class Cat : public Animal {
    public:
    void makeSound() {
        cout << "Meo meo" << endl;
    }
};

class Dog : public Cat {
    public:
    void makeSound() {
        cout << "Go Go" << endl;
    }
};


int main() {
    Calculator c;
    cout << c.sum(2,3) << endl;
    cout << c.sum(2,3,4) << endl;
    cout << c.sum(2,3,4,5) << endl;
    cout << c.sum(2.5f,3.5f) << endl;


    Cat cat;
    Dog dog;
    Animal animal = dog;
    animal.makeSound();
}

