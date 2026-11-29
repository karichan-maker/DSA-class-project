// tasl 3
#include <iostream>
using namespace std;
class number
{
private:
    int arr[10];
    int length;

public:
    void search();
    number(int a[], int size)
    {
        length = size;
        for (int i = 0; i < size; i++)
        {
            arr[i] = a[i];
        }
    }
};
void number::search()
{
    int num;
    int count = 0;
    int target;
    int firstindex=-1;
    cout << "enter target \n ";
    cin >> num;
    for (int i = 0; i < length; i++)
    {

        if (num == arr[i])
        {
            target = arr[i];

            count++;
            if(firstindex==-1){
                firstindex=i;
            }
        }
       
    }
    if(count==0){
        cout << "your search number,not found in array\n";
         }
         else{

             cout<<"first match  at index :"<<firstindex+1<<"  ;"<<"comparision:"<<count<<endl;
         }
        
        

    
    
}
int main()
{
    int a[] = {
        2, 5, 6, 8, 4, 5, 9, 6, 3, 3};
    int size = sizeof(a) / sizeof(a[0]);
    number n(a, size);
    n.search();
    return 0;
}