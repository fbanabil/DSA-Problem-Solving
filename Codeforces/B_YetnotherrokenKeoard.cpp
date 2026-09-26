#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll ctb=0,ctB=0;
    for(ll i=s.size()-1;i>=0;i--)
    {
        if(s[i]=='b') {ctb++;s[i]='0';continue;}
        if(s[i]=='B') {ctB++;s[i]='0';continue;}
        ll p=s[i];
        
        if(p>=97 && ctb!=0)
        {
            s[i]='0';ctb--;
        }
        if(p<97 && ctB!=0)
        {
            s[i]='0';ctB--;
        }
    }
    for(ll i=0;i<s.size();i++)
    {
        if(s[i]!='0') cout<<s[i]; 
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}