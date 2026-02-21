#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() { cout << "Animal makes a sound" << endl; }
    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void speak() final override { cout << "Dog barks" << endl; }
};

class Cat : public Animal {
public:
    void speak() override { cout << "Cat meows" << endl; }
};

// Uncommenting this will fail because Dog::speak is final
// class BabyDog : public Dog {
// public:
//     void speak() override { cout << "BabyDog barks" << endl; } // ERROR
// };

class Walker : virtual public Animal {
public:
    void speak() override { cout << "Walker walks" << endl; }
};

class Swimmer : virtual public Animal {
public:
    void speak() override { cout << "Swimmer swims" << endl; }
};

class Amphibian : public Walker, public Swimmer {
public:
    int age{0};

    void speak() override {
        cout << "Amphibian does both" << endl;
    }
};

int main() {
    Dog d;
    Cat c;
    Walker w;
    Swimmer s;
    Amphibian a;
    a.age = 5;

    Animal* arr[] = { &d, &c, &w, &s, &a };
    for (Animal* p : arr) p->speak();

    Animal* basePtr = &a;  
    basePtr->speak();

    return 0;
}