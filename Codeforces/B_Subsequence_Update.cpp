#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,l,r;
    cin>>n>>l>>r;
    vector<ll> a(n);
    ll sum=0;
    vector<ll> v,v1,v2;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        ll in=i+1;
        if(in>=l && in<=r) sum+=a[i],v1.push_back(a[i]);
        else if(in>r) v.push_back(a[i]);
        else if(in<l) v2.push_back(a[i]);
    }

    sort(v.begin(),v.end());
    sort(v2.begin(),v2.end());
    sort(v1.begin(),v1.end(),greater<ll>()); 
    ll p=sum;
    for(ll i=0;i<min(v1.size(),v.size());i++)
    {
        if(v1[i]>v[i]) p-=(v1[i]-v[i]);
    }
    ll q=sum;

    for(ll i=0;i<min(v1.size(),v2.size());i++)
    {
        if(v1[i]>v2[i]) q-=(v1[i]-v2[i]);
    }

    cout<<min(p,q)<<"\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}