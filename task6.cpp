#include<iostream>
using namespace std;

int main()
{
 int rows,i=1,dots=0;
 cout<<"Enter the number of dots:";
 cin>>rows;
 while(i<=rows)
 {
    dots=dots+i;
    i++;
 }
 cout<<"Total number of dots:" <<dots;
 return 0;
}