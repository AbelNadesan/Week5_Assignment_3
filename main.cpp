#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() { cout << "Animal makes a sound" << endl; }
    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void speak() final override { cout << "Dog barks" << endl; } // final step
};

class Cat : public Animal {
public:
    void speak() override { cout << "Cat meows" << endl; }
};

// BabyDog override attempt (won't compile if uncommented)
// class BabyDog : public Dog {
// public:
//     void speak() override { cout << "BabyDog barks" << endl; } // ERROR: Dog::speak is final
// };

class Walker : public Animal {   
public:
    void speak() override { cout << "Walker walks" << endl; }
};

class Swimmer : public Animal {  
public:
    void speak() override { cout << "Swimmer swims" << endl; }
};

class Amphibian : public Walker, public Swimmer {
public:
    int age{0};
};

int main() {
    Amphibian a;
    a.age = 5;


    cout << "Made Amphibian with age " << a.age << endl;
    return 0;
}