#include <iostream>
using namespace std;

int main()
{
    int arr[5];

    cout<<"masukkan 5 bilangan : ";
    for (int i = 0; i<5; i++)
    {
        cin>>arr[i];
    }

    cout<<"bilangan yang dimasukkan : ";
    for (int i = 4; i>= 0; i--)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}