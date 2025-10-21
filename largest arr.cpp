#include <iostream>
using namespace std ; 
int main(){
    


    int a[]= { 11,22,33,44,55};
    int larg = a[0];
    int n =5 ;  

    for(int i=0 ; i<=n ; i++){
        if ( a[i] > larg ){
            larg = a[i];

            
        }
    }
        cout <<larg ;
        cout<<"lar";
    
    return 0; 
}
