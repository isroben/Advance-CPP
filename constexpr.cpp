#include <iostream>

constexpr int add(int a, int b){
    return a + b;
}

int main(){
    constexpr int i = add(6, 9);

    return 0;
}