#include <iostream>

class Complex{
    int real;
    int imaginary;

    public:
        Complex(int real, int imaginary){
            this->real = real;
            this->imaginary = imaginary;
        }

        Complex operator+(Complex c){
            Complex temp(0, 0);
            temp.real = this->real + c.real;
            temp.imaginary = this->imaginary + c.imaginary;
            return temp;
        }

        void display(){
            std::cout << "The number is: " << real << " + " << "i"<<imaginary << std::endl;
        }
};

int main(){
    Complex a(2, 5);
    Complex b(5, 9);

    auto c = a + b;
    c.display();

    return 0;
}