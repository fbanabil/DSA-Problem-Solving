#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,ans=1e09;
    cin>>a>>b>>c;
    ll m[a+1];
    for(ll i=1;i<=a;i++)
    {
        ll x;
        cin>>x;
        m[x]=i;
    }
    ll d[b];
    for(ll i=0;i<b;i++) cin>>d[i];

    for(ll i=0;i<b-1;i++)
    {
        if(m[d[i+1]]<m[d[i]] || m[d[i]]+c<m[d[i+1]])
        {
            cout<<0<<"\n";
            return;
        }
        ll swapp=m[d[i]]-1+a-m[d[i+1]];
        ll sn=c-(m[d[i+1]]-m[d[i]]-1);
        if(sn<=swapp)
        {
            ans=min(ans,sn);
        }
        ans=min(ans,m[d[i+1]]-m[d[i]]);
        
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