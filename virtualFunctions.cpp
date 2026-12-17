#include <iostream>

class BaseClass{
    public:
        int num_base;
        // A virtual method is a member function declared using the virtual keyword in a base class.
        virtual void display(){
            std::cout << "Number from Base class: " << num_base << std::endl;
        }
};

class DerivedClass : public BaseClass{
    public:
        int num_derived;
        void display(){
            std::cout << "Number of Base class accessed through derived: " << num_base << std::endl;
            std::cout << "Number from Derived Class: " << num_derived << std::endl;
        }
};

// It allows a derived class to override that function so that the appropriate version can be selected at runtime.

int main(){
    DerivedClass derivedObj;
    BaseClass* basePtr = &derivedObj;

    basePtr->display(); // runs display from derived class.


    return 0;
}