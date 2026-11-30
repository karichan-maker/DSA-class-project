#include<iostream>
using namespace std;
int main(){
    //creating array of 5 interger
    int a[]={ 5,10,15,20,26 };
    int size=sizeof(a)/sizeof(a[0]);
    int *p;
    //refers the first element 
     p=&a[0];
     //display element using array indexing
     cout<<"using array index \n";
     for(int i=0;i<size;i++){
        cout<<a[i]<<" ";

     }
     //diaplaying elementing using pointer
     cout<<"\n using pointer arithmatic \n";
     for(int i=0;i<size;i++){
     cout<<*(p+i)<<" ";
     }
     //pointer variable mives from the first element to last element
     int *current=p;
     cout<<"\n pointer miving from first to last \n";
     for(int i=0;i<size;i++){
        cout<<*current<<" ";
        if(i<size-1){
            current++;
        }
      
     }
    
    
    return 0;



}