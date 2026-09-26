#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    map<char,ll> m;
    for(ll i=0;i<n;i++) m[s[i]]=1;
    string s1="";
    for(ll i='a';i<='z';i++)
    {
        if(m[char(i)]==1) s1+=char(i);
    }
    map<char,char> mm;

    for(ll i=0;i<s1.length();i++)
    {
        mm[s1[i]]=s1[s1.length()-1-i];
        mm[s1[s1.length()-1-i]]=s1[i];
    }
    //cout<<s1;

    for(ll i=0;i<n;i++) cout<<mm[s[i]];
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