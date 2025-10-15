#include <iostream>
using namespace std ; 

void swap(){
    int a[]= {1  ,67, 95 , 30};
    int * l =  a;
    int r = *l+3;
    
    cout << a[0]<<endl;
    cout << a[1]<<endl;
    cout << a[2]<<endl;
    cout << a[3]<<endl; 

    cout<<endl<<endl<<*l<<endl<<r<<endl<<*l+2;

}

int main(){
    swap();

    return 0; 
}