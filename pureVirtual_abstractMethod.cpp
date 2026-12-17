#include <iostream>

class Animal { // Abstract Class
public:
    virtual void sound() = 0; // do-nothing-function --> pure virtual function --> abstract method
};

class Dog : public Animal {
public:
    void sound() override {
        std::cout << "Dog barks" << std::endl;
    }
};

class Cat : public Animal {
public:
    void sound() override { // override only checks wether function is overriding correctly
        std::cout << "Cat Mows" << std::endl;
    }
};

int main(){
    Dog g;
    Cat c;

    Animal* ptr = &g;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}