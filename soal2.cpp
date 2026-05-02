#include <iostream>
using namespace std;

int fibonacci (int n)
{
    int a=0 ,b=1;
    
    for (int i =0; i<n; i++)
    {
        int temp = b;//menyimpan nilai b sementara
        b = a + b;//nilai b baru
        a = temp;//nilai si b lama
    }
    return a;
}

int main()
{
    int n;
    cout<<"masukkan jumlah bilangan fibonnaci :";
    cin>>n;
    cout << "Deret Fibonnaci :"<<fibonacci(n)<<endl;
    return 0;
}