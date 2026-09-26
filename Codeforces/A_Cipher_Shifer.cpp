#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        string s,s1="";
        cin>>s;
        char c=s[0];
        for(ll i=1;i<s.length();i++)
        {
            if(s[i]==c) 
            {
                s1=s1+s[i];
                c=s[i+1];
                i++;              
            }
        }    
        cout<<s1<<"\n";
    }
    return 0;
}