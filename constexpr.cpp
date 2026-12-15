#include <iostream>
constexpr float PI = 3.14;

constexpr int add(int a, int b){
    return a + b;
}

int main(){
    constexpr int i = add(6, 9);

    return 0;
}