#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll check(vector<ll> &v,ll x)
{
    ll n=v.size();

    ll low=0,high=n-1,mid;
    ll ans=-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(v[mid]==x)
        {
            ans=mid;
            return ans;
        }
        else if(v[mid]<x)
        {
            ans=mid;
            low=low+1;
        }
        else high=high-1;
    }
    return ans;
}

void solve()
{
    ll n,m,q;
    cin>>n>>m>>q;
    vector<ll> v;
    for(ll i=0;i<m;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    while(q--)
    {
        ll x;
        cin>>x;

        if(x<v[0])
        {
            cout<<v[0]-1<<"\n";
            continue;
        }

        if(x>v[m-1])
        {
            cout<<n-v[m-1]<<"\n";
            continue;
        }
        auto pp=upper_bound(v.begin(),v.end(),x)-v.begin();
        cout<<(v[pp]-v[pp-1])/2<<"\n";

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