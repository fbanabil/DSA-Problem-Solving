#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

pair<ll,ll> range(ll p,ll mx,ll k)
{
    ll q=(mx-p)/k;
    ll pp=p+q*k;
    //if(pp<mx) pp+=k,q++;
    if(q%2==0) return {pp,pp+k-1};
    return {pp+k,pp+2*k-1};
}

void solve()
{
    ll n,k,mx=-1;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        mx=max(mx,a[i]);
    }

    ll low=mx,high=mx+k-1;
    for(ll i=0;i<n;i++)
    {
        pair<ll,ll> ran=range(a[i],mx,k);
        //cout<<ran.first<<" "<<ran.second<<"\n";
        if(ran.first>high)
        {
            cout<<"-1\n";
            return;
        }
        if(ran.first>=low) low=ran.first;
        if(ran.second<high) high=ran.second;
    }
    if(low<=high) cout<<low<<"\n";
    else cout<<"-1\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}