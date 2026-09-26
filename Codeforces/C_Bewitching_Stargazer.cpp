#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

pair<ll,ll> point(ll l,ll h,ll k) 
{
    if(h-l+1<k) 
    {
        return {0,0};
    }

    if(h-l+1==1) 
    {
        return {l,1};
    }

    ll mid=l+(h-l)/2;

    if((h-l+1)%2) 
    {
        pair<ll,ll> res=point(l,mid-1,k);

        ll tl=mid+2*res.first+mid*res.second;
        ll ts=2*res.second+1;

        return {tl,ts};
    } 
    else 
    {
        pair<ll,ll> res=point(l, mid, k);

        ll tl=2*res.first+mid*res.second;
        ll ts=2*res.second;

        return {tl,ts};
    }

}

void solve()
{
    ll n,k;
    cin>>n>>k;
    pair<ll,ll> result=point(1,n,k);
    cout<<result.first<<"\n";
}

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin>>T;

    while(T--) 
    {
        solve();
    }

    return 0;
}