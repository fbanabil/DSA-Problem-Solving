#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll mn(ll *a,ll n)
{
    ll m=10000000000;
    for(ll i=0;i<n;i++)
    {
        if(a[i]<m) m=a[i];
    }
    return m;
}

ll mx(ll *a,ll n)
{
    ll m=-10000000000000;
    for(ll i=0;i<n;i++)
    {
        if(a[i]>m) m=a[i];
    }
    return m;
}



void solve()
{
    ll n,k;
    cin>>n>>k;
    ll *a=new ll[n];
    ll *b=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];
    ll cnt=0;
    vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        if(b[i]!=-1)
        {
            v.push_back(a[i]+b[i]);
        }
    }
    ll s=v.size();
    //for(ll i=0;i<s;i++)cout<<v[i]<<"\n";
    ll m=mn(a,n);
    ll xx=mx(a,n);

    if(v.size()>0)
    {
        for(ll i=0;i<(s-1);i++)
        {
            //cout<<v[i]<<" "<<v[i+1]<<"\n";
            if(v[i]!=v[i+1])
            {
                cout<<0<<"\n";
                return;
            }
        }
        
        //cout<<v[0]<<" "<<m<<endl; 
        if(v[0]<xx) cout<<0<<"\n";
        else if((v[0]-m)<=k) cout<<1<<"\n";
        else cout<<0<<"\n";
        return;
    }


    ll p=xx-m;
    p--;
    cout<<k-p<<"\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}