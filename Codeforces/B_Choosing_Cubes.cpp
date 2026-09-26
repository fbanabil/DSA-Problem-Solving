#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,b,c;
    cin>>n>>b>>c;
    ll d[n];
    for(ll i=0;i<n;i++) cin>>d[i];
    map<ll,ll> m;
    map<ll,vector<ll>> v;
    ll fav=0;
    for(ll i=0;i<n;i++)
    {
        if(i+1==b) fav=d[i];
        //c[a[i]]++;
        
    }

    sort(d,d+n,greater<int>());
    for(ll i=0;i<n;i++) v[d[i]].push_back(i);
    if(v[fav].size()==1)
    {
        if(v[fav][0]<c) cout<<"YES\n";
        else cout<<"NO\n";
    }
    else
    {
        if(v[fav][0]>=c) cout<<"NO\n";
        else if(v[fav][v[fav].size()-1]<c) cout<<"YES\n";
        else cout<<"MAYBE\n";
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}