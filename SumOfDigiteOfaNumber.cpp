#include<iostream>
using namespace std;
 int main(){
    int a,count=0,temp;
    cout<< "Enter a number: ";
    cin >> a;

    while(a!=0){
        temp = a%10;
        a = a/10;
        count += temp;
    }

    cout << count;
 }