#include<iostream>
using namespace std;
int fibonacci(int n)
{
    int term1=0, term2=1,sum=0;
    for(int i=1;i<=n-1;i++)
    {
        sum=term1+term2;
        term1=term2;
        term2=sum;
    }
    return term1;
}
int main()
{
    int n=6;
    cout<< n<<"th term of fibonacci series is "<<fibonacci(n)<<endl;
    return 0;
}