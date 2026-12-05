#include<iostream>
using namespace std;

int main()
{
    int n,i=2;
    cout<<"Enter a prime number:";
    cin>>n;
    while(i<n)
    {
        if(n%i==0)
      {
        cout<<"Not a prime number";
        return 0;
      }
      i++;
    }

    if(n>1)
    {
     cout<<"Prime Number";
    }
    else
    {
    cout<<"Not a prime number";
    }
 return 0;
}