#include <iostream>
using namespace std;
#define capacity 20
class function
{
private:
    int arr[capacity];
    int size;
    float avg;


public:
   
    function (){

    }
    void readArray(int a[], int);
    void displayArray(int a[], int);
    int findMaximum(int[], int);
    int findMinimum(int[], int);
    float calucateAverage(int[], int);
    void aboveaverge(int[], int);
};
void function::readArray(int a[], int length)
{
    for (int i = 0; i < length; i++)
    {
        arr[i] = a[i];
    }
  
}
void function::displayArray(int a[], int length)
{

    cout << "for values:";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
}
int function::findMaximum(int a[], int length)
{
    int max = a[0];
    for(int i=0;i<length;i++){
        if (max < a[i])
        {
            max = a[i];
        }
    }
  return max;
}
int function::findMinimum(int a[], int length)
{
    int min = a[0];
    for(int i=0;i<length;i++){
        if (min > a[i])
        {
            min = a[i];
        }
    }
   return min;
}
float function::calucateAverage(int a[], int length)
{
    float average = 0;
    
    for (int i = 0; i < length; i++)
    {
        average = average + a[i];
    }
    
   avg=average / length;
    return  average / length;

}
void function::aboveaverge(int a[], int length)
{
    int count = 0;
    for (int i = 0; i < length; i++)
    {
        if (avg < a[i])
        {
            count++;
        }
    }
    cout<<"avove averge="<<count<<endl;
}
int main(){
    int a[]={2,5,6,4,2,7,8,9,88,66,55,6};
  int size=sizeof(a)/sizeof(a[0]);
  function f;
  f.readArray(a,size);
  int max=f.findMaximum(a,size);
  cout<<"maxumum ="<<max<<" ";
  int min=f.findMinimum(a,size);
 cout<<"mainimum ="<<min<<", ";
  float cal=f.calucateAverage(a,size);
cout<<"average"<<cal<<" ,";
  f.aboveaverge(a,size);
  return 0;



}
