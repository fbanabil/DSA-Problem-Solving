#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll bin(ll n,ll q,ll last)
{
    ll ans=n/2;
    ll l=1,h=last,m;
    while(l<=h)
    {
        m=(l+h)/2;

        ll val=2*m-1;
        ll f=val*pow(2,q);
        if(f<=n)
        {
            ans=m;
            //cout<<ans<<"\n";
            l=m+1;
        }
        else h=m-1;
    }
    return ans;
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    if(k<=(n+1)/2)
    {
        cout<<2*k-1<<"\n";
        return;
    }

    ll q=1,c=(n+1)/2,p,w=k;
    map<ll,ll> m;
    m[1]=(n+1)/2;
    ll last=(n+1)/2;
    while(1)
    {
        p=bin(n,q,last);
        last=p+1;
        //cout<<p<<"\n";
        c+=p;
        q++;
        m[q]=c;
        if(c>=k) break;
    }
    ll itno=k-m[q-1];
    ll e=2*itno-1;
    ll ans=e*pow(2,q-1);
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