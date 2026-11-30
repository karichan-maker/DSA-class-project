#include<iostream>
#include<cstring>
using namespace std;

class Student{
    private:
    int id ;
    float marks;
    string name;
    public:
    Student(){
       
    }
    void getdata(int i,string student_name,float m);
    void displaydata();
    void status();

   

};
void Student:: getdata(int i,string student_name,float m){
     id=i;
        name=student_name;
        marks=m;
        displaydata();
        status();
    }
    void Student:: displaydata(){
        cout<<"ID:"<<id<<", "<<"name "<<name<<" ,"<<" marks :"<<marks<<" \n";
    }

    void Student::status(){
        if(marks>=40){
            cout<<"status : pass"<<endl;
        }
        else{
            cout<<"status fails "<<endl;
        }
    }
int main(){

Student s1,s2,s3;
//pass the id ,name and marks
s1.getdata(4343,"santosh",99);
s2.getdata(3434,"ram",88);
s3.getdata(8989,"shyam",39);
return 0;

}