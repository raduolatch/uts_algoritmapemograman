#include <iostream>
using namespace std;

int fpb(int a, int b)
{
    while (b!=0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main()
{
    int a , b;
    cout<<"masukkan bilangan pertama : ";
    cin>>a;
    cout<<"masukkan bilangan kedua : ";
    cin>>b;
    cout << "FPB dari "<<a<<"dan"<<b<<"adalah : "<<fpb(a,b)<<endl;
    return 0;
}