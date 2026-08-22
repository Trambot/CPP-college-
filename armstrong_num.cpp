#include <iostream>
#include <cmath>
using namespace std;
int main() { 
    int num, originalNum, remainder, result=0;
    cout<<"enter a number:";
    cin >> num;
    cout<<"\n";
    originalNum=num;
    while (num!=0){
        remainder = num % 10;
        result=(result)+(remainder * remainder * remainder);
        num /=10;
    }
    if (result== originalNum){
        cout<<"is Armstrong";
    }
    else{
        cout<<"not Armstrong";
    }

    return 0;


}