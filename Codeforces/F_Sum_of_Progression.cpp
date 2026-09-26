#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,q;
    cin>>n>>q;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<pair<ll,ll>,vector<array<ll,3>>> m;
    for(ll i=0;i<q;i++)
    {
        ll s,d,k;
        cin>>s>>d>>k;
        ll p=s%d;
        m[make_pair(d,p)].push_back({s,k,i});
    }


    ll ans[q+1];

    for(auto j:m)
    {

        vector<ll> pre,sum; 
        ll dd=j.first.first,l=0;
        ll r=(j.first.second==0)?dd:j.first.second;
        pre.push_back(0);
        sum.push_back(0);
        for(ll i=r;i<=n;i+=dd)
        {
            l++;
            pre.push_back(pre[l-1]+l*(a[i-1]));
            sum.push_back(sum[l-1]+a[i-1]);
        }
        for(auto qqq:j.second)
        {
            ll s=qqq[0],d=dd,k=qqq[1];
            ll pp,p=0;
            if(s==r) pp=0;
            else pp=((s-r-1)/d)+1;
            ll w=pp*(sum[pp+k]-sum[pp]);
            p+=-(pre[pp]-pre[pp+k]);
            p-=w;
            ans[qqq[2]]=p;
        } 
    }
    for(ll i=0;i<q;i++) cout<<ans[i]<<" ";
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