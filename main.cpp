#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() {
        cout << "Animal makes sound" << endl;
    }

    virtual ~Animal() = default;
};

int main() {
    Animal a;
    a.speak();
    return 0;
}