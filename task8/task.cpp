#include <iostream>
using namespace std;
#define capacity 20
class pointer
{
private:
    int *arr[capacity];

public:
    pointer(int *a, int s)
    {
        for (int i = 0; i < s; i++)
        {
            arr[i] = &a[i];
        }
    }
    void displayValues(int *a, int);
    void updateAt(int *arr, int size, int index, int newValue);
    float Findsum(const int *arr, int size);
};
void pointer::displayValues(int *a, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << a[i] << " ";
    }
}
void pointer::updateAt(int *arr, int size, int index, int newValue)
{
    // checking the size for
    if (size < 1)
    {
        cout << "null pointer \n";
    }

    for (int i = 0; i < size; i++)
    {

        if (i == index)
        {

            arr[i] = newValue;
        }
    }

    displayValues(arr, size);
}
float pointer::Findsum(const int *arr, int size)
{
    float sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }
    return sum;
}

int main()
{
    int arr[] = {3, 9, 6, 9, 8 ,9,4};
    int index, value;
    float sum;
    string choice;

    int size = sizeof(arr) / sizeof(arr[0]);
    pointer a(arr, size);
    a.displayValues(arr, size);
     sum = a.Findsum(arr, size);
    cout << "\n before  update sum=" << sum << endl;
    cout << "\nwant to update with index then pres y \n";
    cin >> choice;
    if (choice == "y")
    {

        cout << "\nEnte  the index for update\n";
        cin >> index;
        if (index < 1 || index > size)
        {
            cout << "invalid index\n";
        }
        else
        {

            cout << "Enter the value for update\n";
            cin >> value;

            a.updateAt(arr, size, index - 1, value);
            sum = a.Findsum(arr, size);
            cout << "\n after update sum=" << sum << endl;
        }
    }


    return 0;
}
