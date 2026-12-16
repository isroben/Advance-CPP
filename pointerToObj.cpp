#include <iostream>

class Complex{
    int real, imaginary;
    public:
        void getData(){
            std::cout << "The real part is " << real << std::endl;
            std::cout << "The imaginary part is " << imaginary << std::endl;
        }

        void setData(int a, int b){
            real = a;
            imaginary = b;
        }
};

int main(){
    Complex c1;
    Complex* obj = &c1;
    c1.setData(1, 54);

    c1.getData();

    return 0;
}