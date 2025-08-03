#include<iostream>
using namespace std;

int main(){
    int count=0,a,temp;
    cout << "Enter a number\n";
    cin >> a;
    temp = a;

    while(a!=0){
        a = a/10;
        count ++;
    }

    cout << temp << " is containing " << count << " number.";
}