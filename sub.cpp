#include <iostream>
using namespace std ; 


int main(){

int n = 7 ;
int maxx = 0 ;
    int ar[]= {3,-4,5,4,-1,7,-8};
    for (int i = 0 ; i<n ; i++){

        for(int j =i ; j <n ; j++ ){
             int sum = 0 ;
            
           
            for (int l =i ; l <= j ; l ++){
              
                sum = sum + ar[l];
                
                cout << ar[l] << "," ;

                
            }
            if(sum>maxx){
                 maxx=sum;
                }

            cout << "="<<sum<<"   " ;
            
        }
        cout << endl;
        
    }
    cout <<"max sum is " << maxx ;
    
    
    
     



    return 0; 
}