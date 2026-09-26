#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n],b[n];
    map<ll,vector<ll>> m;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];
    for(ll i=0;i<n;i++) m[abs(b[i])].push_back(a[i]);

    ll prt=0,pre_avail=0,prvt=0;

    for(auto i:m)
    {
        ll sum=0;
        for(auto j:i.second) sum+=j;
        prt=i.first;;
        ll time=prt-prvt;
        ll have=(time*k);
        ll needed=sum;
        ll total_avail=pre_avail+have;
        //cout<<i.first<<" "<<sum<<" "<<prt<<" "<<time<<" "<<have<<" "<<total_avail<<"\n";
        if(total_avail>=needed)
        {
            pre_avail=total_avail-needed;
            prvt=prt;
        }
        else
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