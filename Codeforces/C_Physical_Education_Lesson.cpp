#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    set<ll> ans;

    if(n==k)
    {
        cout<<1<<"\n";
        return;
    }

    ll p=n-k;
    ll q=2*k-2;
    if(p%2==0)
    {
        for(ll i=1;i*i<=p;i++)
        {
            if(p%i==0)
            {
                if(i%2==0 && i>=q) ans.insert(i);
                ll w=p/i;
                if(w%2==0 && w>=q) ans.insert(w);
            }
        }
    }
    p=n+k-2;
    if(p%2==0)
    {
        for(ll i=1;i*i<=p;i++)
        {
            if(p%i==0)
            {
                if(i%2==0 && i>=q) ans.insert(i);
                ll w=p/i;
                if(w%2==0 && w>=q) ans.insert(w);
            }
        }
    }

    cout<<ans.size()<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}