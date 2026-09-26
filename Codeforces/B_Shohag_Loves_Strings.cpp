#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll n=s.length();
    if(n==1)
    {
        cout<<"-1\n";
        return;
    }

    for(ll i=0;i<n-1;i++)
    {
        if(s[i]==s[i+1])
        {
            cout<<s[i]<<s[i+1]<<"\n";
            return;
        }
    }
    for(ll i=0;i<n-2;i++)
    {
        if(s[i]!=s[i+1] && s[i+1]!=s[i+2] && s[i]!=s[i+2])
        {
            cout<<s[i]<<s[i+1]<<s[i+2]<<"\n";
            return;
        }
    }

    for(ll i=0;i<n-3;i++)
    {
        set<char> ss;
        ss.insert(s[i]);
        ss.insert(s[i+1]);
        ss.insert(s[i+2]);
        ss.insert(s[i+3]);
        if(ss.size()==4 || s.size()==1)
        {
            cout<<s[i]<<s[i+1]<<s[i+2]<<s[i+3]<<"\n";
            return;
        }
    }
    cout<<"-1\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}