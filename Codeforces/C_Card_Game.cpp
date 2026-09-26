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

    for(ll i=0;i<n;i++) m[s[i]]++;

    if(s[0]==s[n-1])
    {
        if(s[0]=='A') cout<<"Alice\n";
        else cout<<"Bob\n";
        return;
    }

    if(s[n-1]==s[n-2])
    {
        if(s[n-1]=='A') cout<<"Alice\n";
        else cout<<"Bob\n";
        return;
    }

    if(m[s[n-1]]==1)
    {
        if(s[n-1]=='B') cout<<"Alice\n";
        else cout<<"Bob\n";
        return;
    }

    cout<<"Bob\n";
    return;
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}