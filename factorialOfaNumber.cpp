#include<iostream>
using namespace std;

int main(){
    int a,i=1,j=1,fact=1;

    cout << "Enter a number: ";
    cin >> a;

    // while(a>1){
    //     fact = fact*a;
    //     a--;
    // }

    for(i;i<=a;i++){
        for(j;j<=i;j++){
            fact = fact*j;
        }
        cout << fact << endl;
    }
}
