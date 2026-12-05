#include <iostream>
using namespace std;

main()
{
    int n1,sum=0,n2;
    cout << "enter a number:";
    cin >> n1;
   while(n1>0)
   {
     n2=n1%10;
     sum=sum+n2;
      n1=n1/10;
   }
   cout<<"sum of digits is:" <<sum;
}