#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool possible(vector<pair<ll,ll>> &v)
{
    map<pair<ll,ll>,ll> m;
    for(auto i:v)
    {
        m[{i.first,i.second}]++;
    }
    ll cnt=0;
    for(auto i:m)
    {
        if(i.second>=4) return true;
        if(i.second>=2) cnt++;
    }
    if(cnt>=2) return true;
    return false;
}


void solve()
{
    ll n;
    cin>>n;

    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());

    map<ll,vector<pair<ll,ll>>> m;
    
    ll pr=0;
    m[pr].push_back({a[0]+1,a[0]+2});
    for(ll i=1;i<n;i++)
    {
        if(a[i]==a[i-1] || a[i]==a[i-1]+1) m[pr].push_back({a[i]+1,a[i]+2});
        else 
        {
            pr++;
            m[pr].push_back({a[i]+1,a[i]+2});
        }
    }

    for(auto &x : m)
    {
        bool p=possible(x.second);
        if(p)
        {
            cout<<"Yes\n";
            return;
        }    
    }
    cout<<"No\n";


}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}