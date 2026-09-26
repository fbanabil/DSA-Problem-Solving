#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    map<ll,vector<ll>> mp;
    for(ll i=0;i<n;i++) cin>>a[i];

    for(ll i=0;i<n;i++)
    {
        mp[a[i]].push_back(i);
    }

    ll left[n],right[n];
    for(ll i=0;i<n;i++)
    {
        if(i==0) left[i]=n-1;
        else left[i]=i-1;

        if(i==n-1) right[i]=0;
        else right[i]=i+1;
    }
    ll ans=0,op=0;

    for(auto i:mp)
    {
        for(auto j:i.second)
        {
            ll l=a[left[j]],r=a[right[j]];

            if(l<r)
            {
                ans+=l;
            }
            else
            {
                ans+=r;
            }
            right[left[j]]=right[j];
            left[right[j]]=left[j];
            op++;
            if(op==n-1) break;
        }
        if(op==n-1) break;

    }
    cout<<ans<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}