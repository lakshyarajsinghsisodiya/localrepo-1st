#include <iostream>
using namespace std ; 

void swap(int m ,int  n  ){
   

   int t = m  ; 
    m = n ; 
    n = t ;
    cout  << "value of a " << m << endl << "vlaue of b " << n ;

}
int main(){
    int  m , n  ;


    cin >> m  >>  n ;


    swap(m,n);
    return 0;  
}