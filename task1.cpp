#include<iostream>
using namespace std;

main()
{
 int r_size;
 cout<<"Enter the number of desired rows:";
 cin>>r_size;
 for(int r=1;r<=r_size;r++)
 {
    for(int c=15;c>=r;c--)
    {
        cout<<"*" ;
    }
   cout<<endl;
 }
}