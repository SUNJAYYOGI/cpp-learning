#include<iostream>
using namespace std;

int main(){
    int a;
    int rev = 0, sum = 0;
    cout << "Enter a number: " ;
    cin >> a;

    while(a!=0){
        int ld = a%10;
        a = a/10;
        rev = rev*10;
        rev += ld;
        sum += ld;
    }

    cout << rev << " and " << sum;
}