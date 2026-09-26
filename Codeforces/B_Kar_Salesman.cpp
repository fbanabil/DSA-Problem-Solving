#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll bin(ll l,ll need,ll k)
{
    ll h=100000000000000,mid;
    if(l*k>=need) return l;
    ll ret=l;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(mid*k>=need)
        {
            ret=mid;
            h=mid-1;
        }
        else l=mid+1;
    }
    return ret;
}

void solve()
{
    ll n,k,mx=-1;
    cin>>n>>k;

    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i],mx=max(mx,a[i]);
    ll p=accumulate(a.begin(),a.end(), 0LL);
    //cout<<p;
    ll cus=bin(mx,p,k);
    cout<<cus<<"\n";

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}