#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll need(ll a,ll b)
{
    ll p=0;
    while(b<a)
    {
        b*=b;
        p++;
    }
    return p;
}

ll is(ll a,ll b)
{
    while(b--) a*=a;
    return a;
}



void solve()
{
    ll n;
    cin>>n;
    ll a[n],ans=0;
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> m;
    m[0]=0;
    for(ll i=1;i<n;i++)
    {
        if(a[i]==1 && a[i-1]>1)
        {
            cout<<-1<<"\n";
            return;
        }
        //ll q=need(a[i-1],a[i]);
        
        if(a[i]<a[i-1]) m[i]=m[i-1]+need(a[i-1],a[i]);
        else if(a[i]>a[i-1])
        {
            if(a[i-1]!=1)
            {
                ll q=need(a[i],a[i-1]);
                ll qq=m[i-1]-q;
                if(is(a[i-1],q)>a[i]) qq++;
                ll pp=0;
                m[i]=max(pp,qq);            
            }
        }
        else m[i]=m[i-1];
        ans+=m[i];
    }
    // for(ll i=0;i<n;i++) cout<<m[i]<<" ";
    // cout<<"\n";
    cout<<ans<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}