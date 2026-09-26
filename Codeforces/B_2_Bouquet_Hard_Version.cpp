#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;
    ll a[n];
    map<ll,ll> cnt;

    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        cnt[a[i]]=x;
    }

    ll mm,ans=0;
    for(ll i=0;i<n;i++)
    {
        ll x=0;
        mm=m;
        ll cango=mm/a[i];
        ll willgo=min(cango,cnt[a[i]]);
        x=willgo*a[i];
        mm-=x;
        ll nextcango=mm/(a[i]+1);
        ll nextwillgo=min(nextcango,cnt[a[i]+1]);
        x+=(nextwillgo*(a[i]+1));
        ll nextavail=cnt[a[i]+1]-nextwillgo;
        mm=m-x;
        ll q; 
        if(mm!=m) q=min(mm,min(nextavail,willgo));
        else q=0;
        x+=q;
        ans=max(ans,x);
    }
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