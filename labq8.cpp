#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    virtual void speak() {  // Virtual function
        cout << "Animal sound\n";
    }
};

// Derived class
class Dog : public Animal {
public:
    void speak() override {  // Overrides base function
        cout << "Woof!\n";
    }
};

int main() {
    // Base pointer pointing to derived object
    Animal* myPet = new Dog();  
    
    myPet->speak();  // Calls Dog's speak() (polymorphism)
    
    delete myPet;  // Free memory
    return 0;
}