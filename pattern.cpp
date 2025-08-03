#include<iostream>
using namespace std;
int main(){
    int x,y;
    for(x=0;x<5;x++){
        for(y=0;y<10;y++){
            if(y >= 5-x and y <= 5+x){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }
        cout << endl;
    }
    //second downward triangle "ab hoga mot ka nanga nach"
    for(x=4;x>=0;x--){
        for(y=0;y<10;y++){
            if(y >= 5-x and y <= 5+x){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }
        cout << endl;
    }
}