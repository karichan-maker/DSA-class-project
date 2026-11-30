#include<iostream>
using namespace std;
int main(){
    int num=25;
    int *p;
 
    p=&num;
cout<<"variable value:"<<num<<" ,";
cout<<"variable address :"<<&num<<" \n";
cout<<"pointer stored address :"<<p<<endl;
cout<<"addresh of the pointer :"<<&p<<endl;
cout<<"pointer stored address :"<<*p<<endl;
// *p=40;
cout<<"Enter the value the change with pinter "<<endl;
cin>>*p;
cout<<"pointer stored  value changing  :"<<*p<<endl;
cout<<"addresh of the pointer :"<<&p<<endl;
return 0;

}