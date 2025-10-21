#include <iostream>
#include <climits>
using namespace std ; 
int main(){

int n = 7;
int sum = 0 ;
int max= INT_MIN ;


    int arr[]= {3,-4,5,4,-1,7,-8};
    for (int i = 0 ; i < n ; i ++){
        sum = sum + arr[i];
         if(sum>max){
            max=sum;
        }
         if(sum<0){
        sum=0;
    }
    
       


    }
   
     
    cout <<max ;



    return 0; 
}