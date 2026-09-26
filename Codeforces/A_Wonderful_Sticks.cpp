#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{

    ll n;
    cin>>n;
    string s;
    cin>>s;
    s='>'+s;
    ll cnt=n;

    //for(auto i:s) if(i=='>') cnt++;

    vector<ll> ans(n);
    for(ll i=n-1;i>=0;i--)
    {
        if(s[i]=='>') 
        {
            ans[i]=cnt;
            cnt--;
        }
    }

    for(ll i=0;i<n;i++)
    {
        if(s[i]=='<')
        {
            ans[i]=cnt;
            cnt--;
        }
    }

    for(auto i:ans) cout<<i<<" ";
    cout<<"\n";

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}