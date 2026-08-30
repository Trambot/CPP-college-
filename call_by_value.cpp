// call by value in c++
#include <iostream>
using namespace std;

void swap(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    cout << "After swap: a = " << x << " b= " << y; 
}

int main() {
    int a = 40;
    int b = 50;
    
    cout << "Before swap: a=" << a << " b=" << b;
    swap(a, b);
    
    return 0;
}