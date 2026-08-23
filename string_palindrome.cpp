#include <iostream>
using namespace std;
int main(){
    string a, b="";
    int r;
    cout<<"enter a string:";
    cin>> a;
    r=a.length();
    for (int i=r-1; i>=0; i--) {
        b+=a[i];
    }
    if (a==b){
        cout<<"its a palindrome"<<"\n";

    }
    else{
        cout<<"its not a palindrome";
    }
    return 0;
}