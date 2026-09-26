#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;

    map<ll,ll> m,mm,mmm;
    ll a[n],b[n];
    
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        b[i]=a[i];
        m[a[i]]=i;
    }

    //case-1

    vector<ll> v;

    for(ll i=1;i<n-1;i+=2)
    {
        v.push_back(a[i]);
    }
    // for(auto i:v) cout<<i<<" ";
    // cout<<"\n";
    sort(v.begin(),v.end());
    ll k=n;
    for(auto i:v)
    {
        mm[i]=k;
        k--;
    }
    sort(a,a+n);
    for(ll i=0;i<n;i++)
    {
        if(mm[a[i]]==0)
        {
            mm[a[i]]=k;
            k--;
        }
    }
    ll x=0;
    for(ll i=1;i<n-1;i++)
    {
        if(mm[b[i]]+b[i]>mm[b[i-1]]+b[i-1] && mm[b[i]]+b[i]>mm[b[i+1]]+b[i+1]) x++;
    }

    // //case-2
    vector<ll> v1;

    for(ll i=2;i<n-1;i+=2)
    {
        v1.push_back(b[i]);
    }
    // for(auto i:v1) cout<<i<<" ";
    // cout<<"\n";
    sort(v1.begin(),v1.end());
    k=n;
    for(auto i:v1)
    {
        mmm[i]=k;
        k--;
    }
    //cout<<mmm[v1[0]]<<"\n";
    //sort(a,a+n);
    for(ll i=0;i<n;i++)
    {
        if(mmm[a[i]]==0)
        {
            mmm[a[i]]=k;
            k--;
        }
    }
    ll y=0;
    // for(ll i=0;i<n;i++)
    // {
    //     cout<<b[i]<<" "<<mmm[b[i]]<<"\n";
    // }
    for(ll i=1;i<n-1;i++)
    {
        ll p=mmm[b[i]]+b[i],q=mmm[b[i-1]]+b[i-1],r=mmm[b[i+1]]+b[i+1];
        if((p)>(q) && (p)>(r)) y++;
    }
    //cout<<"\n";
    //cout<<x<<" "<<y<<"\n";
    if(x>=y)
    {
        for(ll i=0;i<n;i++) cout<<mm[b[i]]<<" ";
        cout<<"\n";
    }
    else
    {
        for(ll i=0;i<n;i++) cout<<mmm[b[i]]<<" ";
        cout<<"\n";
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