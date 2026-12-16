#include <iostream>
using namespace std;
void isPrime(int n)
{
    int count=0;
    for(int i=1; i<=n;i++)
    {
        if(n%i==0)
        count++;
    }
    if(count==2)
    cout<< n<<" is a prime number."<<endl;
    else
    cout<< n<<" is not prime number"<<endl;
}
int main()
{
    int n=10;
    isPrime(n);
    return 0;
}