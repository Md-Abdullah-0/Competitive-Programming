#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x=0;
    string n;
    cin>>n;
    for(int i=0;i<n.size();i++)
    {
        bool h=0;
        for(int j=0;j<i;j++)
        {
             if(n[i]==n[j])
             {
              h=1; 
              break;
             }
        }
        if(h==0)
        {
           x++;
        }
    }
   
    if(x%2==0)
    {
        cout<<"CHAT WITH HER!"<<endl;

    }
    else
    {
        cout<<"IGNORE HIM!"<<endl;
    }
}