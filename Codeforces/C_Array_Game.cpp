#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll bin(vector<ll> a,ll n,ll p)
{
    ll l=0,h=n-1,mid;
    while(l<=h)
    {
        mid=(l+h)/2;

        if(a[mid]==p) return 0;
        else if(a[mid]>p) h=mid-1;
        else l=mid+1;
    }
    ll ret,b,c,d;
    if(mid==0)
    {
        b=abs(a[mid]-p);
        c=abs(a[mid+1]-p);
        ret=min(b,c);
        return ret;
    }
    if(mid==n-1)
    {
        b=abs(a[mid]-p);
        c=abs(a[mid-1]-p);
        ret=min(b,c);
        return ret;
    }
    b=abs(a[mid]-p);
    c=abs(a[mid+1]-p);
    d=abs(a[mid-1]-p);
    ret=min(b,min(c,d));
    return ret;
    
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> a,b;
    for(ll i=0;i<n;i++) 
    {
        ll s;
        cin>>s;
        a.push_back(s);
        
    }
    for(ll i=0;i<n;i++)
    {
        for(ll j=i+1;j<n;j++)
        {
            ll x=abs(a[j]-a[i]);
            b.push_back(x);
        }
    }
    sort(b.begin(),b.end());
    sort(a.begin(),a.end());
    if(k>=3) 
    {
        cout<<0<<"\n";
        return;
    }
    else
    {
        vector<ll> v,v1;
        if(k==1) 
        {
            cout<<min(a[0],b[0])<<"\n";
            return;
        }
        else
        {
            for(ll i=0;i<b.size();i++)
            {
                ll q=bin(a,n,b[i]);
                v1.push_back(q);
            }
            sort(v1.begin(),v1.end());
            ll ans=min(v1[0],a[0]);
            ans=min(ans,b[0]);
            cout<<ans<<"\n";
        }
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll T;
    cin>>T;

    while(T--) solve();
    return 0;

}