#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,q;
    cin>>n>>q;
    vector<ll> a(n);
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    
    map<ll,ll> ans;
    for(ll i=0;i<n;i++)
    {
        if(i==0) ans[n-1]++;
        else
        {
            ll p=i+1;
            ll q=n-i;
            ans[p*q-1]++;
            if(a[i]-a[i-1]>1)
            {
                ll w=a[i]-a[i-1]-1;
                p--;
                ans[p*q]+=w;
            }
        }
    }

    while(q--)
    {
        ll x;
        cin>>x;
        cout<<ans[x]<<" ";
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