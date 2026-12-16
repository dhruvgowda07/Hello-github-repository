#include<iostream>
using namespace std;
int main()
{
    int n=6;
    for(int i=0;i<n;i++)
    {
        for(int j=n-1;j>i;j--)
        {
            cout<<" ";
        }
        if(i!=0)
        {
            cout<<"*";
            for(int j=0;j<2*i-1;j++)
            {
                cout<<" ";
            }
            cout<<"*"<<endl;
        }
        else
        cout<<"*"<<endl;
    }    
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<" ";
        }
        if(i!=n-2)
        {
            cout<<"*";
            for(int j=2*n-2*i-5;j>0;j--)
            {
                cout<<" ";
            }
            cout<<"*"<<endl;
        }
        else
        cout<<"*"<<endl;
    }

    return 0;
}