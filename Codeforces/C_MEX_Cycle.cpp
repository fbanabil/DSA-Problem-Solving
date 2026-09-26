#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll mex(set<ll> s)
{
    ll p=0;
    while(1)
    {
        if(s.count(p)==false) return p;
        p++;
    }
    return p;
}


void solve()
{
    ll n,x,y;
    cin>>n>>x>>y;
    
    ll a[n];

    for(ll i=0;i<n;i++) a[i]=-1;

    for(ll i=0;i<n;i++)
    {
        ll f1=(i+1)%n;
        ll f2=(i-1+n)%n;
        if(a[f1]==-1) a[f1]=1;
        if(a[f2]==-1) a[f2]=1;
        set<ll> s;
        s.insert(a[f1]);
        s.insert(a[f2]);
        //cout<<i<<" "<<f1<<" "<<f2<<" ";
        if(((x-1)%n)==i)
        {
            ll f3=(y-1)%n;
            //cout<<f3<<" ";
            if(a[f3]==-1) a[f3]=1;
            s.insert(a[f3]);
        }
        else if(((y-1)%n)==i)
        {
            ll f3=(x-1)%n;
            if(a[f3]==-1) a[f3]=1;
            //cout<<f3<<" ";
            s.insert(a[f3]);
        }
        //cout<<"\n";
        a[i]=mex(s);
    }
    for(ll i=0;i<n;i++)
    {
        ll f1=(i+1)%n;
        ll f2=(i-1+n)%n;
        if(a[f1]==-1) a[f1]=1;
        if(a[f2]==-1) a[f2]=1;
        set<ll> s;
        s.insert(a[f1]);
        s.insert(a[f2]);
        //cout<<i<<" "<<f1<<" "<<f2<<" ";
        if(((x-1)%n)==i)
        {
            ll f3=(y-1)%n;
            //cout<<f3<<" ";
            if(a[f3]==-1) a[f3]=1;
            s.insert(a[f3]);
        }
        else if(((y-1)%n)==i)
        {
            ll f3=(x-1)%n;
            if(a[f3]==-1) a[f3]=1;
            //cout<<f3<<" ";
            s.insert(a[f3]);
        }
        //cout<<"\n";
        a[i]=mex(s);
    }
    //cout<<n<<x<<y<<endl;
    for(ll i=0;i<n;i++) cout<<a[i]<<" ";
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