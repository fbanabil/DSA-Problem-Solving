#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *p=new ll[n];
    ll *q=new ll[n];
    ll *r=new ll[n];
    ll *s=new ll[n];
    
    ll *t=new ll[n];
    ll *u=new ll[n];
    ll *v=new ll[n];
    ll *w=new ll[n];    


    for(ll i=0;i<n;i++) cin>>p[i];
    for(ll i=0;i<n;i++) cin>>q[i];
    for(ll i=0;i<n;i++) cin>>r[i];
    for(ll i=0;i<n;i++) cin>>s[i];


    t[0]=p[0];
    u[0]=q[0];
    v[0]=r[0];
    w[0]=s[0];

    for(ll i=1;i<n;i++)
    {
        t[i]=t[i-1]+p[i];
        u[i]=u[i-1]+q[i];
        v[i]=v[i-1]+r[i];
        w[i]=w[i-1]+s[i];
    }


    ll ans=10000000000000000000;
    ans=min(t[n-1]+v[n-1],u[n-1]+w[n-1]);
    for(ll  i=0;i<n;i++)
    {
        ll xx=t[i]+v[i];
        //cout<<xx<<" ";
        ll avail=n-i-1;
        if(i!=n-1) xx+=(u[n-1]-u[i]);
        if(i!=n-1) xx+=w[avail-1];
        //cout<<avail<<"\n";
        ans=min(ans,xx);
    }

    for(ll  i=0;i<n;i++)
    {
        ll xx=u[i]+w[i];
        //cout<<xx<<" ";
        ll avail=n-i-1;
        if(i!=n-1) xx+=(t[n-1]-t[i]);
        if(i!=n-1) xx+=v[avail-1];
        //cout<<avail<<"\n";
        ans=min(ans,xx);
    }
    cout<<ans<<"\n";
    delete[] p;
    delete[] q;
    delete[] r;
    delete[] s;
    delete[] t;
    delete[] u;
    delete[] v;
    delete[] w;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}