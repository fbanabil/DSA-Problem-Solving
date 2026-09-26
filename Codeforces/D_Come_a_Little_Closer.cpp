#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll fp(vector<pair<ll,ll>> &v1,vector<pair<ll,ll>> &v2,ll n,pair<ll,ll> &p)
{
    ll x1=v1[0].first;
    ll x2=v1[n-1].first;
    ll y1=v2[0].second;
    ll y2=v2[n-1].second;

    if(p==v1[0]) x1=v1[1].first;
    if(p==v1[n-1]) x2=v1[n-2].first;
    if(p==v2[0]) y1=v2[1].second;
    if(p==v2[n-1]) y2=v2[n-2].second;

    ll q=(abs(x1-x2)+1)*(abs(y1-y2)+1);

    if(q>=n) return q;
    else return min((abs(x1-x2)+2)*(abs(y1-y2)+1),(abs(x1-x2)+1)*(abs(y1-y2)+2));

}

void solve()
{
    ll n;
    cin>>n;
    
    vector<pair<ll,ll>> v1(n),v2(n);

    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        v1[i]={x,y};
        v2[i]={x,y};
    }
    
    if(n==1 || n==2)
    {
        cout<<n<<"\n";
        return;
    }

    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end(),[](const pair<ll,ll>& a,const pair<ll,ll>& b) 
    {
        return a.second<b.second;
    });

    ll ans=1e18+5;

    for(ll i=0;i<n;i++)
    {
        ans=min(ans,fp(v1,v2,n,v1[i]));
    }

    cout<<ans<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}