#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n , original , digit , count = 0,sum = 0;
    cout<<"masukkan bilangan : ";
    cin>>n;
    original = n;

    //perhitungan jumlah digit
    int temp = n;
    while (temp != 0)
    {
        temp /= 10;
        count++;
    }
    temp = n;

    cout<<"hasiil : ";
    while (temp != 0)
    {
        digit = temp% 10;
        cout<<digit;
        for (int i = 1 ; i<count; i++)
        {
            cout<<"*"<<digit;
        }
    
    sum += pow(digit , count);
    temp/= 10;
    }
    if (temp != 0)
    {
        cout<<" + ";

    }
    cout<<" = "<<sum<<endl;

    //cek amstromg
    if (sum == original)
    {
        cout<<"YES "<<original<< " is an Armstrong number."<<endl;
    }
    else
    {
        cout<<"NO "<<original<< " is not an Armstrong number."<<endl;
    }
    
    return 0;
}