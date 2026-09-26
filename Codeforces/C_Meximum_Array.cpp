#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> m,suf;
    ll mex=0;
    for(ll i=n-1;i>=0;i--)
    {
        m[a[i]]++;
        while(m[mex]!=0) mex++;
        suf[i]=mex;
    }

    // for(auto i:suf) cout<<i.second<<" ";
    // cout<<"\n";

    ll pr=suf[0];
    vector<ll> ans;
    ll i=0;
    set<ll> s;
    for(i=0;i<n;i++)
    {
        if(a[i]<pr) s.insert(a[i]);   
        if(s.size()==pr)
        {
            //cout<<i<<" ";
            ans.push_back(pr);
            if(i==n-1) break;
            pr=suf[i+1];
            s.clear();
        }
    }
    //cout<<"\n"<<i<<"\n";
    for(;i<n-1;i++) ans.push_back(0);

    cout<<ans.size()<<"\n";
    for(auto i:ans) cout<<i<<" ";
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