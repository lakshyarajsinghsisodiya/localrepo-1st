#include<iostream>
using namespace std;



//#1
   // int count = 0 ;
   // string na;
   // void printingnameRECURSION(){     
   //     if(count==10){
   //       return;
   //     } 
   //     else{
   //       count++;
   //       cout<< na << endl; 
   //       printingnameRECURSION();
   //      }  
   //  }
   //  int main(){
   //     cin >> na ;
   //     printingnameRECURSION();
   //  }
   
   
   
   
//#2
   // int n ;   
   // void print1ton(){
   //     cout << count << endl;
   //     if(count==n){
   //         return;        
   //     }
   //     else{
   //         count++;        
   //     }
   //     print1ton();    
   // }




//#3
    // string namee; 
    // void prnitnameshort(int i,int n){
    //     if(i==n){
    //         return;      
    //     }
    //     cout<< namee << endl ;   
    //     prnitnameshort(i+1,n);
    // }
    // int main(){
    //     int a ;
    //     cin >> namee >> a ;
    // cin >>namee;
    // prnitnameshort(0,a);
    // }
    
    
    
    
//# TESTING   
    // }
    // #include <iostream>
    // using namespace std ;  
    // int main(){
    //     string x ;
    //     cin>> x;
    //     cout<< "yooo" << x ;
    
    //     return 0; 
    // }
   
//#
int p_all(int a , int b){
    
    if(a==b) return ;
    cout<< a << endl ;
    p_all(a+1 , b);


}

int main (){
    int n ; 
    cin >> n ;

    p_all(1, n);
}