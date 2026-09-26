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
        ll f=0;
        string s;
        cin>>s;
        for(ll i=0;i<s.length();i++)
        {
            f=0;
            if(s[i]=='?')
            {
                if(i-1>=0 && s[i-1]=='1') {s[i]='1';f=1;}
                if(i+1<s.length() && s[i+1]=='1') {s[i]='1';f=1;}
                if(f==0) s[i]='0';
            }
        }       
        cout<<s<<"\n";
    }
    return 0;
}