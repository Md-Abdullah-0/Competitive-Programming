#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,p,k=0;
    cin>>n>>p;
        
    while(n<=p)
    {
        n*=3;p*=2;
        k++;
   
    }

    
    cout<<k<<endl;
}