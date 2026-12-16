#include<iostream>
using namespace std;
int isPrime(int n)
{
    int count=0;
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        count++;
    }
    if(count==2)
    return 1;
    else
    return 0;
}
void printprime(int n)
{
    if(n<=1)
    cout<<"Not a valid input."<<endl;
    else
    for(int i=2;i<=n;i++)
    {
        if(isPrime(i)==1)
        cout<< i<<" ";
    }
}
int main()
{
    int n=15;
    printprime(n);
    return 0;

}