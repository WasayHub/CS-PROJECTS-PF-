#include<iostream>
using namespace std;
int lcm(int n1,int n2);
int gcd(int n1,int n2);

main()
{
    int n1,n2;
    cout<<"Enter first number:";
    cin>>n1;
    cout<<"Enter second number:";
    cin>>n2;
    cout<<"GCD:" <<gcd(n1,n2) <<endl;
    cout<<"LCM:" <<lcm(n1,n2) <<endl;
}

int gcd(int n1,int n2)
{
    while(n2!=0)
    {
        int r=n1%n2;
        n1=n2;
        n2=r;
    }
    return n1;
}


int lcm(int n1,int n2)
{
      int l;
    l=(n1*n2)/gcd(n1,n2);
      return l;
}
