#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n+1];
    ll sum=0;
    map<ll,ll> pre;
    for(ll i=1;i<=n;i++) 
    {
        cin>>a[i];
        sum+=a[i];
        pre[i]=sum;
    }

    while(k--)
    {   
        ll l,r,ans=0;
        cin>>l>>r;

        ll x=(l-1)/n;
        ll y=(r-1)/n;
        x++;y++;

        vector<ll> v;

        ll tomo1=l%n;
        if(tomo1==0) tomo1=n;
        ll tomo2=r%n;
        if(tomo2==0) tomo2=n;


        if(x==y)
        {
            ll st=x+tomo1-1;
            st%=n;
            if(st==0) st=n;
            ll fn=y+tomo2-1;
            fn%=n;
            if(fn==0) fn=n;
            if(st<=fn) ans+=(pre[fn]-pre[st-1]);
            else ans+=(pre[fn]+(pre[n]-pre[st-1]));
            cout<<ans<<"\n";
            continue;
        }

        ll p=x+tomo1-1;
        p%=n;
        if(p==0) p=n;
        if(p>=x)
        {
            ans+=(pre[n]-(pre[p-1]-pre[x-1]));
        }
        else
        {
            ll q=pre[p-1]+(pre[n]-pre[x-1]);
            ans+=(pre[n]-q);
        }
        //cout<<ans<<" ";
        p=y+tomo2-1;
        p%=n;
        if(p==0) p=n;
        
        if(p>=y)
        {
            ans+=(pre[p]-pre[y-1]);
        }
        else
        {
            ll q=pre[n]-pre[y-1]+pre[p];
            ans+=q;
        }
       
       ans+=(y-x-1)*pre[n];
       cout<<ans<<"\n";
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