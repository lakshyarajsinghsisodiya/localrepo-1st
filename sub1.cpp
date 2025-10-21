#include <iostream>
using namespace std ; 
int main(){
    
int n = 5 ;


    int ary[]= { 1,2,3,4,5};
    for(int i = 0 ; i < n ; i++){
        int sum =0 ;

        for ( int j = i ; j < n ; j ++){
            sum = sum + ary[j];

            
        }
        cout << sum ;
        cout<<" ";
        
    }
    cout<< endl;

    return 0; 
}