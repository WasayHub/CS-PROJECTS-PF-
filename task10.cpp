#include<iostream>
using namespace std;
int calculatePrice(int money, int year);

main()
{
    int money, year;
    cout<<"Enter Money:";
    cin>>money;
    cout<<endl;
    cout<<"Enter year:";
    cin>>year;
    cout<<endl;
    int spent = calculatePrice(money, year);
    if (money >= spent)
   cout << "Yes! He will live a carefree life and will have "<< money - spent << " dollars left." << endl;
    else
  cout << "He will need " << spent - money<< " dollars to survive." << endl;
  
}

int calculatePrice(int money, int year)
{
    int spent = 0, age = 18;
    for (int y = 1800; y <= year; y++, age++)
    {
        if (y % 2 == 0)
            spent += 12000;
        else
            spent += 12000 + 50 * age;
    }
    return spent;
}