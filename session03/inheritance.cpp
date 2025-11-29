//
// Created by a on 29/11/2025.
//
// Tính kế thừa
// class cha: ĐỘng vật
#include <iostream>
using namespace std;
class Animals {
    private:
        string species; // Loài
        string name;
        bool gen;
    public:
        string getSpecies() {
            return species;
        };
        string getName() {
            return name;
        }
        bool getGen() {
            return gen;
        }
        void setSpecies(string s) {
            species = s;
        }
        void setName(string n) {
            name = n;
        }
        void setGen(bool g) {
            gen = g;
        }
    void makeSound() {
            cout << "Making Sound" << endl;
        };
};

// Lớp con : Lớp Cat
class Cat : public Animals {
    // thừa hưởng đặc điểm và hành vi của lớp cha
    private:
        string eyeColor;
        float price;
    public:
        void makeSound() {
            cout<< "Mèo méo meo mèo meo" << endl;
        };
};
class Dog : public Animals {
    // thừa hưởng đặc điểm và hành vi của lớp cha
    private:
        int count;
    public:
        void makeSound() {
            cout<< "Go go" << endl;
        };
};


int main() {
    // Cat cat ;
    // // truy cập các thuoc tính kế thừa
    // cat.setName("Miu miu");
    // cout<<cat.getName()<<endl;
    // cat.makeSound();
    Cat cat;
    Dog dog;
    Animals animals1 = cat;
    Animals animals2 = dog;
    cat.makeSound(); // gọi makeSound của Cat
    animals1.makeSound(); // gọi makeSound của animal
    animals2.makeSound(); //
}