#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,c=0;
    string k;
    cin>>n>>k;
    for(int i=1;i<n;i++)
    {
        if(k[i]==k[i-1])
        {
            c++;
        }
    }
    cout<<c<<endl;
}