#include<iostream>
using namespace std;
int sum=0;
main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    int original=n;
    while(n>0)
    {
        
        int digit=n%10;
        int cube_n=digit*digit*digit;
        sum=sum+cube_n;
        n=n/10;
    }
    cout<<sum;
    cout<<endl;
    if(sum==original)
    {
        cout<<"Armstrong";
    }
    else{
        cout<<"Not Armstrong";
    }
    }