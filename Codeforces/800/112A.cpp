#include<bits/stdc++.h>
using namespace std;
int main()
{
    string n,p;
    cin>>n>>p;
    for(int i=0;i<n.size();i++)
    {
       n[i]=tolower(n[i]);
       p[i]=tolower(p[i]);
      
    }
    if(n==p)
    {
        cout<<0<<endl;
    }
    else if(n>p)
    {
        cout<<1<<endl; 
    }
    else
    {
          cout<<-1<<endl;
    }
       
}