#include<iostream>
using namespace std;
void power(int n)
{
    if((n&n-1)==0)
    cout<<n<<" is a power of 2."<<endl;
    else
    cout<<n<<" is not a power of 2."<<endl;
}
int main()
{
    power(7);
    return 0;
}