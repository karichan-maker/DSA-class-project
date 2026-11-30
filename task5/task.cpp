#include<iostream>
using namespace std;
class value{

public:
value( ){
    
    
}
void   increaseByReference(int &x);
void  swap(int &,int &);
void  increaseByValue(int x);

};
void value::increaseByReference(int &x){
x=x+5;



}
void value::increaseByValue(int x){
    x=x+5;

}
void  value::swap(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
   
}
int main(){
    int num=10;
    cout<<"starting value:"<<num<<endl;
    int a=5,b=10;
    value v;

    v.increaseByValue(num);//adding 5
    cout<<"After pass-by-value call:"<<num<<endl;
v.increaseByReference(num);//adding 5
cout<<"Afte pass-by-referance call:"<<num<<endl;
cout<<"swaping value with referance "<<"a="<<a<<" b="<<b<<endl;
v.swap(a,b);

cout<<"a="<<a<<endl;
cout<<"b="<<b<<endl;
return 0;

}
// explanation for these two parameter style
// when the function call just with the value the the inly copy of the orginal data send and the original data is still totally control ,
// but,
//when the function is call with the referance value the the original data is call ther is able for the change the original data frin th einside the funcion 