#include <iostream>

class BaseClass{
    public:
        int num_base;
        void display(){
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

int main(){
    DerivedClass derivedObj;
    BaseClass* basePtr = &derivedObj;

    basePtr->num_base = 12;
    basePtr->display();
    // basePtr->num_derived = 34; // Throws error because of early binding - Compile Time binding
    // Pointer to base class that points to child obj limits the access to only members of Base Class.
    // i.e we cannot access any members of child even though pointer points to child object.


    // This is valid but happens also in Compile Time
    DerivedClass* derivedPtr = &derivedObj;
    derivedPtr->num_derived = 90;
    derivedPtr->num_base = 76;
    derivedPtr->display();

    return 0;
}