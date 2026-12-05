#include<iostream>
using namespace std;
int calculatemoney(int age,int price,int toyprice);

int main()
{
    int age,price,toyprice;
    cout<<"Enter lilly's age:";
    cin>>age;
    cout<<"Enter the price of washing machine:";
    cin>>price;
    cout<<"Enter unit price of each toy:";
    cin>>toyprice;

    int diff=calculatemoney(age,price,toyprice);
    if(diff>=0)
    cout<<"Yes!\n"<<diff <<endl;
    else
    cout<<"No!\n"<<-diff<<endl;
    return 0;
}
int calculatemoney(int age,int price,int toyprice)
{
    int saved=0,toys=0;
    for(int i=1;i<=age;i++)
    {
        if(i%2==0)
        {
        saved+=(i/2)*10-1; //minus is used bcz bcz 1 usd is taken by brother
        }
        else
        {
        toys++;
        }
    }
    return saved+toys*toyprice-price;
 }