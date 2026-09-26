#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll res(ll *a,ll p, ll n)
{
    ll x=0;

    for(ll i=0;i<n;i++) x+=abs(a[i]-p);

    return x;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll n,k;

    cin>>n>>k;
    ll sum=0,mx=-1;
    ll a[n];

    for(ll i=0;i<n;i++) cin>>a[i],sum+=a[i],mx=max(mx,a[i]);

    ll p=mx/k+1;
    vector<ll> v;
    for(ll i=0;i<=p;i++)
    {
        v.push_back(k*i);
    }

    ll l=0,h=v.size()-1,m,ans=10000000000000;

    while(l<=h)
    {
        ll m1=l+(h-l)/3;
        ll m2=h-(h-l)/3; 
        ll lll=res(a,v[m1],n),hhh=res(a,v[m2],n);

        ans=min(ans,min(lll,hhh));
        if(lll==hhh)
        {
            l=m1+1;
            h=m2-1;
        }
        else if(lll<hhh)
        {
            h=m2-1;
        }
        else l=m1+1;
    }
    
    cout<<min(ans,res(a,0,n))<<"\n";
    
    return 0;
}