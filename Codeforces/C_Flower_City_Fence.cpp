#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> v;

ll bin(ll n)
{
    ll h=v.size()-1,l=0,mid;
    ll s=h;
    while(l<=h)
    {
        mid=(h+l)/2;
        if(v[mid]==n)
        {
            if(mid<s && v[mid+1]==n) l=mid+1;
            else return mid;
        }
        else if(v[mid]>n) l=mid+1;
        else h=mid-1;
    }
    if(h!=0 && v[h]<n) return h-1;
    else return h; 
}

void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[200005];
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }
    ll q=0;
    for(ll i=0;i<n;i++)
    {
        if(bin(i+1)+1==v[i]) q++; 
    }
    if(q==n) cout<<"YES\n";
    else cout<<"NO\n";
    v.clear();

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}