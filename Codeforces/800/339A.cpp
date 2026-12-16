#include<bits/stdc++.h>
using namespace std;
int main()
{
    string n;
    cin>>n;
    sort(n.begin(),n.end());
    for(int i=0;i<n.size();i++)
    {
        if(n[i]!='+')
        {
            cout<<n[i];

            if(i<n.size()-1)
            {
                cout<<"+";
            }
        }
    }
  
}