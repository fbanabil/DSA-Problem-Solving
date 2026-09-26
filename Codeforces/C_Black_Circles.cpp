#include<bits/stdc++.h>
using namespace std;
typedef long double ll;


void solve()
{
    ll n;
    cin>>n;
    vector<pair<ll,ll>> v;
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }
    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    ll p=sqrt(pow(a-c,2)+pow(b-d,2));

    for(ll i=0;i<n;i++)
    {
        ll q=sqrt(pow(v[i].first-c,2)+pow(v[i].second-d,2));
        if(q<=p)
        {
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}