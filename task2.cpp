#include <iostream>
using namespace std;

main()
{
    int n1,count=0;
    cout << "enter a number:";
    cin >> n1;
   
    while (n1>0)
    {
      
      n1=n1/10;
      count++;
    }
 
    cout<<"Total no. of digits:" <<count <<endl;
}